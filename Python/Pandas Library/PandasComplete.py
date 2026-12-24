#Pandas Complete Practice File
import pandas as pd
#1.Load CSV file
df = pd.read_csv("E:\Programming\Python\Pandas Library\Employee_Data.csv")
print("\n--- Raw Data ---")
print(df.head(16))
print("\n--- Output ---")
#Bottom Records
print("\n--- Bottom 5 Rows ---")
print(df.tail())
#2.Basic Information
print("\nShape:",df.shape)
#Print Name of Columns:
print("\nColumns:",df.columns)
print(df.info())
#3.Clean text data😍
#Clean Employee Names
df["Employee_Name"] = df["Employee_Name"].str.strip().str.title()
#Clean City Names
df["City"] = df["City"].str.strip().str.title()
print(df.head())
print("\n--- Cleaned Text Columns ---")
print(df[["Employee_Name","City","Department"]].head())
#Remove Duplicates
print("\nDuplicate Rows:",df.duplicated().sum())
df = df.drop_duplicates()
print(df)
#5.Filter Data
#Employees from Mumbai
mumbai_emp = df[df["City"] == "Mumbai"]
print(mumbai_emp) #.head()-->Dara ami nijer moto customize kora nirdisto sonkhok data dakta pari
#Employees with Salary > 60000
high_salary = df[df["Salary"] > 60000]
print(high_salary)
print("\nEmployees from Mumbai:",mumbai_emp.shape[0])
print("Employees with Salary > 60000:",high_salary.shape[0])
#6.SORT DATA
#sort by Salary(Descending)
df_sorted_salary = df.sort_values("Salary",ascending = False)
print(df_sorted_salary)
#Sort by Joining Year
df_sorted_year = df.sort_values("Joining_Year")
print(df_sorted_year)
#7.Add New Columns
#Salary Catagory
df["Salary_Catagory"] = df["Salary"].apply(
    lambda x:"High" if x >= 60000 else "Medium" if x >= 50000 else "Low")
print(df)
#Experience (Years)
df["Experience"] = 2026 - df["Joining_Year"]
print(df)
#8.Group by operators
#Average Salary by Department
avg_salary_dept = df.groupby("Department")["Salary"].mean()
print(avg_salary_dept)
#Total Salary by city
total_salary_city = df.groupby("City")["Salary"].mean()
print(total_salary_city)
#Employee Count by Department
count_dept = df.groupby("Department")["Employee_ID"].count()
print(count_dept)
#9.Export Cleaned Data-Sort by Salary(Descending)
df_sorted_salary = df.sort_values("Salary",ascending = False)
print(df_sorted_salary)
df_sorted_salary.to_csv("employee_sorted_by_salary.csv",index = False)
print("Thank YOu🥰")