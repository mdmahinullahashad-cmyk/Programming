#problem -01
rain = True
if rain == True:
    print("I don't go to school.")
else:
    print("I go to school.") 
#problem -02
age = 17
if age >= 18:
    print("You give licence.")
else:
    print("You give not licence.")
#Problem -03
marks = 85
if marks>=90 and marks<=100:
    print("You get two chocklate box.")
elif marks>=80 and marks<=89:
    print("You get one chocklate box.")
else:
    print("You get Nothing.")  
#Type casting in python
age = int(input("Enter Your age="))
weight = float(input("Enter Your Weight="))
if age >= 18:
    print("You are adult.")
else:
    print("You are child.")
print(weight)
print(int(weight))
new_weight = int(weight)
print(type(weight))
print(type(new_weight))        