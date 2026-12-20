import pandas as pd
from pathlib import Path

from sklearn.model_selection import train_test_split
from sklearn.feature_extraction.text import TfidfVectorizer
from sklearn.svm import LinearSVC
from sklearn.metrics import (
    accuracy_score,
    classification_report,
    f1_score
)

# Load dataset
folder = Path(__file__).resolve().parent

train = pd.read_csv(folder / "train.csv")
test = pd.read_csv(folder / "test.csv")
sample = pd.read_csv(folder / "sample_submission.csv")

print("Dataset loaded successfully!")

# Prepare text and labels
X = train["review"].fillna("").astype(str)
y = train["label"]

test_text = test["review"].fillna("").astype(str)

# Split data
X_train, X_valid, y_train, y_valid = train_test_split(
    X,
    y,
    test_size=0.2,
    random_state=42,
    stratify=y
)

# TF-IDF feature extraction
vectorizer = TfidfVectorizer(
    max_features=50000,
    ngram_range=(1, 2),
    sublinear_tf=True
)

X_train_tfidf = vectorizer.fit_transform(X_train)
X_valid_tfidf = vectorizer.transform(X_valid)

# Balanced Linear SVM
model = LinearSVC(
    class_weight="balanced",
    C=1.0,
    max_iter=3000
)

model.fit(X_train_tfidf, y_train)

# Validation
valid_predictions = model.predict(X_valid_tfidf)

accuracy = accuracy_score(y_valid, valid_predictions)
macro_f1 = f1_score(
    y_valid,
    valid_predictions,
    average="macro"
)

print("\nValidation Accuracy:", round(accuracy, 4))
print("Macro F1-score:", round(macro_f1, 4))

print("\nClassification Report:")
print(
    classification_report(
        y_valid,
        valid_predictions,
        zero_division=0
    )
)

# Train final model on all data
final_vectorizer = TfidfVectorizer(
    max_features=50000,
    ngram_range=(1, 2),
    sublinear_tf=True
)

X_full = final_vectorizer.fit_transform(X)
X_test = final_vectorizer.transform(test_text)

final_model = LinearSVC(
    class_weight="balanced",
    C=1.0,
    max_iter=3000
)

final_model.fit(X_full, y)

# Predict test data
predictions = final_model.predict(X_test)

# Create submission file
result = pd.DataFrame({
    "id": test["id"],
    "label": predictions
})

submission = sample[["id"]].merge(
    result,
    on="id",
    how="left",
    validate="one_to_one"
)

if submission["label"].isna().any():
    raise ValueError("Missing predictions found!")

submission["label"] = submission["label"].astype(int)

submission.to_csv(
    folder / "submission_balanced.csv",
    index=False
)

print("\nBalanced submission created successfully!")
print(submission["label"].value_counts())
print("Total predictions:", len(submission))