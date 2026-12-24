import csv
#Read entire CSV
with open("E:\Programming\Python\CSV\sales_data.csv") as f:
    reader = csv.reader(f)
    for row in reader:
        print(row)
# Read with DictReader
with open("E:\Programming\Python\CSV\sales_data.csv") as f:
    reader = csv.DictReader(f)
    for row in reader:
        print(row["Order_ID"],row["Customer_Name"],row["Payment_Type"])
# Total sales
total = 0
with open("E:\Programming\Python\CSV\sales_data.csv") as f:
    reader = csv.DictReader(f)
    for row in reader:
        total += int(row["Price"])*int(row["Quantity"])
print("Total Sales:", total)
#Filter by City
mumbai = []
with open("E:\Programming\Python\CSV\sales_data.csv") as f:
    reader = csv.DictReader(f)
    for row in reader:
        if row["City"] == "Mumbai":
            mumbai.append(row)
print(mumbai)