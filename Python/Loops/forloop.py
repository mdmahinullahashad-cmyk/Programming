for i in range(101):
    print("Nasa is hacking",i,"%")
#Syntax for item in sequence:
         #repeated code 
for i in range(10):
    print(i)
for i in range(10):
        print("I love phython.")
#1.Basic Loop
for i in range(1,11):
    print(i)
#2.Print characters
word = "Python"
for alphabet in word:
    print(alphabet)
word2 = "SQL"
for j in range(1,11):
    print(word2)
#3.Loop through list
items = ["Pen","Book","Laptop"]
for item in items:
    print(item)
#4.Even numbers
for n in range(0,20,2):
    print(n)
#5.Total Calculation
marks = [78,82,90]
total = 0
for m in marks:
    total += m
print("Total:",total)
#6.Clean city names
cities = ["  Dhaka   ","kaliakoir","SaVar","Manikganj","Cumilla","Rajshahi"]
cleaned = []
for c in cities:
    cleaned.append(c.strip().title())
print(cleaned)
#7.Loop with If condition
nums = [5,12,3,18,7]
for n in nums:
    if n > 10:
        print(n,"Is grater than 10")
    else:
        print(n,"Is not grater than 10")
#Other Example
nums = [5,12,3,18,7]
for n in nums:
    if n % 2 == 0:
        print(n,"Even Number")
    else:
        print(n,"Odd Number")
#8.Extract last digit from IDs
ids = ["EMP-001122","EMP-889900"]
for emp in ids:
    print(emp[-4:])