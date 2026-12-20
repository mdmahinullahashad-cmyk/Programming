#Take three integer input from user and find the largest number between using if-elif-else statement
a = input("Enter a value of a=")
b = input("Enter a value of b=")
c = input("Enter a value of c=")
if a>b and a>c:
    print("a is largest")
elif b>a and b>c:
    print("b is largest")
else:
    print("c is largest")