#Function with no argument and no return value in python
print("Function with no argument and no return value in python")
def greetings():
    print("Hello, Good Morning")
greetings()
#Other example
print("User input function")
def sum():
    a = int(input("Enter a number: "))
    b = int(input("Enter another number: "))
    print(a + b)
sum()
#Function with no argument but return value in python
print("Function with no argument but return value in python")
def addition():
    a = int(input("Enter a value:"))
    b = int(input("Enter a value:"))
    return a + b
result = addition()
print(result+10)
#Function with argument but no return value in python
def addition(a,b):
    result = (a + b)+10
    print(result)
addition(4,5)
#Function with argument and return value in python
def juice_maker(a,b):
    res = f"mixture of {a} and {b} juice are ready"
    return res
result = juice_maker("apple","orange")
result2 = juice_maker("banana","orange")
print(result)
print(result2)
# lambda function
# anonymous
# Code less do more
print("lambda function")
def greet():
    print("Hello,good morning")
#a = lambda arg : expression
a = lambda : print("Hello, good morning")
#print(a)
a()