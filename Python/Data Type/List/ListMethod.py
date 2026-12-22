#list built in methods
a = [1,2,3]
b = [4,5,6]
c = b+a
print(c)
#list convert string to list
s = "Hello world!"
print(list(s))
#append() Adds an element at the end of the list
m = [12,13,24,45]
m.append(40)
print(m)
m.append(100)
print(m)
m.append("Su raiya")
print(m)
#insert() Adds an element at the specified position
s = [1,2,3,4,5]
s.insert(2,100)
print(s)
#copy() Returns a copy of the list
x = [1,2,3,4,5]
#y = x.copy()
y = x
print(y)
#count() Returns the number of elements with the specified value
n = [1,2,2,2,2,4,5,6]
print(n.count(2))
#extend() Add the elements of a list to the end of the current list
k = [12,2,5,6,7]
k.extend([32,90])
#k = k + [32,90]
print(k)
#pop() Removes and returns the last value from the list or the given index value
l = [1,2,3,4,5]
print(l.pop())
print(l)
#remove() Removes a given objects from the list
print("Remove one element from the list")
u = [1,2,3,4,5]
u.remove(4)
print(u)
#clear() removes all items from the list.
'''u = [1,2,3,4,5]
u.clear()
print(u)'''
#reverse() Reverses objects of the list in place
u = [1,2,3,4,5]
u.reverse()
print(u)
#sort() sort a list in ascending,descending
# 1 2 3 4 == ascending
# 4 3 2 1 == descending
print("Sorting")
j = [80,90,60,70,-1,2,3]
j.sort()
j.sort(reverse=True) # sort descending order
j.sort(reverse=False) # sort ascending order
print(j)
fruits = ["Banana","Apple","Mango"]
print(sorted(fruits))
#max() Calculate maximum of all the elements of list
print("Max Min & Sum of J")
print(max(j))
print(min(j))
print(sum(j))
print(min(j),max(j),sum(j))
mylist = [1,2,1,3,1]
print(mylist.count(1))
print(mylist.index(2)) #Value er index number ber kora
#Extend 
a = [1,2]
b = [3,4]
a.extend(b)
print(a)
#Number Function
print("Number Function")
print(round(3.678,2))
print(abs(-50))
print(pow(3,4))
print(divmod(10,3))
print(sum([5,5,5],5))
#Practical Examples
products = ["mobile","Laptop","Tablet"]
clean = [p.strip().title() for p in products]
clean.sort()
print(clean)
emails = ["mahinmiah805@gmail.com","rabiya@yahoo.com"]
domains = [mail[mail.find("@")+1:] for mail in emails]
print(domains)
mobiles = ["01614339187","01618644649","01812148080","01319920579"]
valid = [m for m in mobiles if m.isdigit() and len(m)==11]
print(valid)
print("Thank You🥰")