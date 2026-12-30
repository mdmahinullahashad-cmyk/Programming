#Inputs we need from the user
#Total rent
#Total food 
#Electricity
#Charge per unit
rent = int(input("Enter your flat rant:"))
food = int(input("Enter the amount of bazar:"))
electricity = int(input("Enter the total of electricity spend:"))
person = int(input("Enter the number of person:"))
total = rent + food + electricity
total_pay_per_head = total / person
print(total_pay_per_head)