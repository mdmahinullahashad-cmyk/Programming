#Total Sales Calculator
product = input("Product Name: ")
quantity = int(input("Enter quantity sold: "))
price_per_unit = float(input("Enter price per unit: "))
total_sales = quantity * price_per_unit
print("Product:",product)
print("Total sales Amount:",total_sales)
'''Create a Python Program to generate an employee salary slip
*Write a Python program that asks the user to enter:
*Employee Name
*Basic Salary
*Bonus Amount
*Tax Percentage
Your program should calculate:
*Gross Salary = Basic salary + Bonus
*Tax Amount = (Gross salary x Tax %)/100
*Net Salary = Gross Salary - Tax Amount
*Finally,print a clean and clear Salary Slip showing all the values.'''
print("Salary Slip")
name = input("Enter a employee name:")
basic = int(input("Enter basic salary:"))
bonus = int(input("Enter bonus:"))
tax_percent = float(input("Enter tax percent:"))
gross = basic + bonus
tax_amount = (gross * tax_percent)/100
net = gross - tax_amount
print(name)
print(basic)
print(bonus)
print(tax_percent)
print(gross)
print(tax_amount)
print("Your Final Salary is:",net)