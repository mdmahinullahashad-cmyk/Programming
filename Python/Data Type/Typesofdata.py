#Types Of Data in python
#1.Text Data Type
#String
customer_name = "Rohit"
print("customer Name is:",customer_name)
print("Customer Datatype is:",type(customer_name))
#2.Numaric Data Type
#2.1-Integer complete number
rating = 4
order_quantity = 3
print("Rating data type:",type(rating))
print("Order_Quantity data type:",type(order_quantity))
#2.2-Float Decimal number
order_amount = 8599.50
print("order_amount data type:",type(order_amount))
#2.3 Complex Number
a = 3 + 4j
print(type(a))
#Boolean-True/False
is_paid = True
print(is_paid,type(is_paid))
#4.Sequence
#4.1-List
cities = ["Dhaka","Rajshahi","khulna","Barishal","Chittagang","Gazipur"]
print(cities)
print(type(cities))
#4.2 -Tuple
dimensions = (1920,1080)
print(dimensions)
print(type(dimensions))
#4.3 Range
num = range(5)
print(list(num)) #[0,1,2,3,4]
print(type(num))