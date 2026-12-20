#range()
'''Range function returns a sequence of numbers,starting from 0 by default
and increments by 1(by default),and stops before a specified number.
range(start?,stop,step?)'''
for el in range(5):
    print(el)
for el in range(1,5):
    print(el)
for el in range(1,5,2):
    print(el)
#Multiplication Table
n = int(input("Enter a number:"))
for i in range(1,11):
    print(n,"x",i,"=",n*i)