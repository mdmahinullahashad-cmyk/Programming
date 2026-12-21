#Types Of Data in python
#1.Text Data Type
#String
print("String Data Type")
customer_name = "Rohit"
print("customer Name is:",customer_name)
print("Customer Datatype is:",type(customer_name))
#2.Numaric Data Type
#2.1-Integer complete number
print("Integer Number")
rating = 4
order_quantity = 3
print("Rating data type:",type(rating))
print("Order_Quantity data type:",type(order_quantity))
#2.2-Float Decimal number
print("Float Number")
order_amount = 8599.50
print("order_amount data type:",type(order_amount))
#2.3 Complex Number
print("Complex Number")
a = 3 + 4j
print(type(a))
#Boolean-True/False
print("Boolean Data Type")
is_paid = True
print(is_paid,type(is_paid))
#4.Sequence
#4.1-List
print("List Data Type")
cities = ["Dhaka","Rajshahi","khulna","Barishal","Chittagang","Gazipur"]
print(cities)
print(type(cities))
#4.2 -Tuple
print("Tuple Data Type")
dimensions = (1920,1080)
print(dimensions)
print(type(dimensions))
#4.3 Range
print("Range Data Type")
num = range(5)
print(list(num)) #[0,1,2,3,4]
print(type(num))
days = range(1,31)
print(list(days))
#5.Dictionary(dict)
print("Dictionary Data Type")
student ={
    "name" : "Alvi Shobuj",
    "age"  : 20,
    "city" : "Manikganj"
}
print(student)
print(type(student))
#6.Set
print("Set Data Type")
numbers = {1,2,2,3,4,5,6,"Mahin","Nafisa","Sanjida","Ayesha","Sumi","Mahin","Tanha","Suriya"}
print(numbers)
print(type(numbers))
#7.None Type-No Value
print("None Data Type")
remarks = None
print(remarks,type(remarks))