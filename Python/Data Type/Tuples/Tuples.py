#Create Tuples
fruits = ("Apple","Banana","Orange","Guava")
print(fruits)
#Indexing
print(fruits[0])
print(fruits[-1])
#Slicing
nums = (10,20,30,40,50)
print(nums[1:4])
print(nums[-3:])
#Looping
colors = ("Red","Blue","Green")
for c in colors:
    print(c)
#Tuple length
print(len(colors))
#concatenation
a = (1, 2)
b = (3, 4)
print(a + b)
#Packing and Unpacking
data = ("Laptop",45000,"Black")
product,price,color = data
print(product,price,color)
print(f"Product : {product} Price : {price} and Color : {color}")
#Nested tuples inside list
employees = [("E101","Rohit","Dhaka"),("E102","Mahin","Manikganj")]
for eid, name, city in employees:
    print(eid,name,city)