#While loop
a = 0
while a<=10:
    print(a)
    a = a+1
#Other example
b = 0
while b<=10:
    b = b+1
    print("Value of b",b)
#CountDown
n = 6
while n > 0:
    print(n)
    n -= 1
#Ask user until valid input
num = ""
while not num.isnumeric():
    num = input("Enter any value:")
print("Number accepeted:",num)
#Loop though list using while
items = ["Apple","Banana","Grapes"]
i = 0
while i < len(items):
    print(items[i])
    i += 1
#Using break
x = 1
while x <= 10:
    if x == 5:
        break
    print(x)
    x += 1
#Password System
password = ""
attempts = 0
while password != "admin123" and attempts < 3:
    password = input("Enter password:")
    attempts += 1
    if password == "admin123":
        print("Log in Successful🥰")
    else:
        print("Invalid Password,Try again,Attemp count:",attempts)
    if attempts == 3:
        print("Attempt Expired😢")    