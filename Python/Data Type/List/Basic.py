#Data structure
#Different type of data can be store
#Ordered data structure
#Mutable data structure
#1D list ["Alu",1.5,"Piyaj",20]
#2D list [[],[],[]]
#Indexing
'''A list is like a bag or container where you keep multiple items together.
Example:
*Shopping list
*To-do list
*List of cities
*List of Marks
👉Technical Definition
A list is an ordered mutable(changeable) collection that can store multiple values 
of different data types.
*[item1,item2,item3]
Why list are important for Data Analysts?
List are the foundation of handling tabular data before Pandas.
*Store:Store multiple rows of data and store names,numbers,prices,dates.
*Clean:Clean entire columns using loops.
*Apply:Apply transformations.
*Replace:Replace wrong values.
*Perform:Perform filtering.
*Generate:Generate new cleaned lists.
*Represent:Represent CSV columns.'''
a = [11,15,20,1.5,"alu"]
print(a[3])
print(a[4])
#print(a[10])
a[4] = "Piyaj"
print(a)
#Create List
fruits = ["Apple","Banana","Orange","Guava"]
print(fruits)
#Indexing
print(fruits[0])
print(fruits[-1])
#Update list
fruits[1] = "Grapes"
print(fruits)
#Add items
fruits.append("Mango")
fruits.insert(1,"Papaya")
print(fruits)
#Remove items
fruits.remove("Guava")
fruits.pop(0)
print(fruits)
#Slicing
nums = [10,20,30,40,50]
print(nums[:3])
print(nums[-3:])
#Looping
for f in fruits:
    print("Fruit:",f)
#Clean city names
raw = ["  DhAkA  ","  RaJsHaHi  ","  kHulNa  ","  sYlHeT  "]
clean = []
for c in raw:
    clean.append(c.strip().title())
print(clean)
#Replace wrong spellings
wrong = ["Dacca","Manikgang"]
fixed = []
for c in wrong:
    c = c.replace("Dacca","Dhaka").replace("Manikgang","Manikganj")
    fixed.append(c)
print(fixed)
#Extract Years
codes = ["Laptop-2024","Phone-2023"]
years = []
for c in codes:
    years.append(c[-4:])
print(years)