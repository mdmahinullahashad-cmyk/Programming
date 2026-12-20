#Introduction
#Dictonaries are used to store data values in key:value pairs
#They are unordered,mutable(changeable)&don't allow duplicate keys
#"key" : value
#dict["name"],dict["cgpa"],dict["marks"]
# dict["key"] = "value" -->To assign or add new
#A dictionary is built in data structure in python. It stores data in key-value
#pairs.Dictonary is ordered,changeable and does not allow duplicate keys.
info = {
    "Key" : "Value",
    "name" : "Mahin Miah",
    "subject" :["python","C","Java"],
    "topics" : ("dict","set"),
    "learning" : "Python",
    "age" : 35,
    "is_adult" : True,
    "marks" : 94.4
}
print(info)
print(type(info))
#Create one Dictionary
print("Create a dictionary")
student = {
    "name" : "Mahin",
    "age" : 20,
    "department" : "DSE"
}
print(student)
#Find a value from a dictionary
print("Find a value")
print(student["name"])
print(student["age"])
#get() ---is used for finding value
student = {"name":"Mahin","age":20}
print(student.get("name"))
#keys() ---is used for finding all key
print(student.keys())
#values() ---is used for finding all value
print(student.values())
#items()---key and value aksata ber kora
print(student.items())
#update() --add or update new information in dictionary
student = {"name":"Mahin","age":20}
student["age"] = 21
student["city"] = "Dhaka"
print(student)
#pop() --is used for to remove a key from a dictionary
student.pop("age")
print(student)
#Dictionary loop
student = {
    "name" : "Mahin",
    "age"  : 20,
    "department" : "DSE"
}
for key, value in student.items():
    print(key,value)