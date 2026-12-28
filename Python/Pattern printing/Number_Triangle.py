print("Number Triangle")
for i in range(1,6):
    for j in range(1,i+1):
        print(j,end = " ")
    print()
#Same number Triangle
print("Same number triangle")
for i in range(1,6):
    for j in range(i):
        print(i,end = " ")
    print()
#Reverse Number 
print("Reverse Number Triangle")
for i in range(5,0,-1):
    for j in range(1,i+1):
        print(j,end = " ")
    print()
#Reverse Same number 
print("Reverse Same Number Triangle")
for i in range(5,0,-1):
    for j in range(i):
        print(i,end = " ")
    print()