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
#print 1 to 5
print("\nPrint 1 to 5")
for i in range(1,6):
    print(i)
#Even number
print("Even Numbers(0-18)")
for i in range(0,20,2):
    print(i)
#CountDown
print("Countdown from 10 to 1")
for i in range(10,0,-1):
    print(i)
#Loop through list using index
items = ["Pen","Book","Laptop"]
for i in range(len(items)):
    print(i,items[i])
#Generate Employee ID
print("Generate Employee IDs")
for i in range(1,6):
    print("EMP=",i)
#Create Year list
print("Create Year list")
years = []
for y in range(2015,2028):
    years.append(y)
print(years)
#Clean city name using range
print("Clean city name using range")
cities = ["dhaka","RaJsHahi","maNiKgaJ"]
for i in range(len(cities)):
    cities[i] = cities[i].strip().title()
print(cities)
#Extract last 4 digit
print("Extract last 4 digits from IDs")
ids = ["EMP-001112","EMP-900991"]
for i in range(len(ids)):
    print(ids[i][-4:])