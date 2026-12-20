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
#max() Calculate maximum of all the elements of list
print(max(j))
print(min(j))