#Voting Qualified Check
age = int(input("Enter your age:"))
if age >= 18:
    print("Voting qualified")
else:
    print("Not qualified for voting")
#Discount Checker
amount = 1500
if amount >= 1000:
    print("You get a discount!")
else:
    print("No discount")
#if-elif-else(Multiple conditions)
marks = int(input("Enter Your Marks:"))
if marks >= 90:
    print("Grade A")
elif marks >= 75:
    print("Grade B")
elif marks >=50:
    print("Grade C")
else:
    print("Fail")
#Sales performance(Data Analyst Use Case)    
sales = 65000
if sales >= 100000:
    print("High Performance")
elif sales >= 50000:
    print("Medum Performance")
else:
    print("Low performance")
#String comparison Example
city = "Dhaka"
if city.lower() == "dhaka":
    print("City Mached")
else:
    print("City not mached")
#Password Verification
password = input("Enter your password:")
if password == "Admin@1":
    print("Log in Successful")
else:
    print("Wrong password")
#Email Validation
# email = mahin@example.com
# if "@" in email and "." in email:
#     print("Valid Email")
# else:
#     print("Invalid Email")
#Advanced : Missing Data Check
value = ""
if value == "" :
    print("Missing Data Found")
else:
    print("Data Available")