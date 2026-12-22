#Check Elligibility
print("Check your Elligibility")
age = int(input("Enter Your age:"))
if age >= 18:
    if id_no == 1820:
        print("You can enter")
    else:
        print("Wrong ID Number")
else:
    print("You are underage.")
#Multiple Conditions(and)
print("Multiple Conditions(and)")
age = int(input("Enter your age:"))
residence = input("Are you Bangladeshi? :")
if age >= 18 and residence == "yes" :
    print("Eligible to drive")
else:
    print("You are not eligible")
#Multiple Conditions(OR)
age = int(input("Enter your age:"))
residence = input("Do you have licence:")
if age >= 18 or residence.lower() == "yes" :
    print("Eligible to register")
else:
    print("Not Eligible to register")