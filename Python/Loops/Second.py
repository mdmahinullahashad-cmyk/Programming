#Problem one
rain=True
if rain == True:
    print("Don't go to the school")
else:
    print("Go to the school")
#Problem two
age = 17
if age >= 18:
    print("Got Your Licence")
else:
    print("Don't get your Licence")
#Logical Operator
print(10-4==6 and 10-5==15)
print(10-4==6 and 10-5==5)

print(10-4==6 or 10-5==15)
print(10-4==6 or 10-5==5)

print(not (10-6==4))

marks=85
if marks>=90 and marks<=100:
    print("You get two candy box")
elif marks>=80 and marks<=89:
    print("You get one candy box")
#Type casting in python
age=int(input())
weight=float(input())
if age>=18:
    print("You are adult")
else:
    print("You are child")
print(weight)
print(int(weight))
new_weight=int(weight)
new_newweight=float(new_weight)
print(type(weight)) 
print(type(new_newweight))   
    
    
    