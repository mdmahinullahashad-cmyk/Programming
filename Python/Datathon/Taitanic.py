import pandas as pd
from pathlib import Path

# ==================================
# 1. Load Titanic Dataset
# ==================================

file_path = Path(__file__).with_name("train.csv")

df = pd.read_csv(file_path)

print("=" * 50)
print("TITANIC DATA ANALYSIS")
print("=" * 50)


# ==================================
# 2. Show First 5 Rows
# ==================================

print("\n1. First 5 Rows:")
print(df.head())


# ==================================
# 3. Dataset Information
# ==================================

print("\n2. Dataset Information:")
df.info()


# ==================================
# 4. Total Passengers
# ==================================

print("\n3. Total Passengers:")
print(len(df))


# ==================================
# 5. Survival Count
# ==================================

print("\n4. Survival Count:")
print(df["Survived"].value_counts())


# ==================================
# 6. Survival Percentage
# ==================================

print("\n5. Survival Percentage:")
print(df["Survived"].value_counts(normalize=True) * 100)


# ==================================
# 7. Survival by Gender
# ==================================

print("\n6. Survival by Gender:")
print(df.groupby("Sex")["Survived"].mean() * 100)


# ==================================
# 8. Survival by Passenger Class
# ==================================

print("\n7. Survival by Passenger Class:")
print(df.groupby("Pclass")["Survived"].mean() * 100)


# ==================================
# 9. Missing Values
# ==================================

print("\n8. Missing Values:")
print(df.isnull().sum())


# ==================================
# 10. Age Analysis
# ==================================

print("\n9. Average Age:")
print(df["Age"].mean())


# ==================================
# 11. Fare Analysis
# ==================================

print("\n10. Average Ticket Fare:")
print(df["Fare"].mean())


# ==================================
# 12. Family Analysis
# ==================================

print("\n11. Family Members:")
df["FamilySize"] = df["SibSp"] + df["Parch"] + 1

print(df["FamilySize"].value_counts().sort_index())


# ==================================
# 13. Final Summary
# ==================================

total = len(df)
survived = df["Survived"].sum()
not_survived = total - survived

print("\n" + "=" * 50)
print("FINAL SUMMARY")
print("=" * 50)

print("Total Passengers:", total)
print("Survived:", survived)
print("Not Survived:", not_survived)

print("Survival Rate:", round(survived / total * 100, 2), "%")

print("\nAnalysis Completed Successfully!")