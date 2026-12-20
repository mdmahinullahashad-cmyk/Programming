#List Comprehension:Part-01
# [expression for item in list]
#Example 1: Iteration with List comprehension
a = [10,20,30,40,50] #Main list
b = [i+5 for i in a]
print(b)
#Example 2: Iteration through a string using list comprehension
a = "Hello World"
b = [i for i in a]
# b = list(a)
print(b)
#Example 3: Using range() function in list Comprehension
a = [i for i in range(1,20,2)] #1 3 5 7.....
print(a)
a = [i for i in range(2,20,2)] #2 4 6 8.....
#a = list(range(2,20,2))
print(a)
#[expression(element) for element in list comprehension]
#Example 4: Using if with list comprehension
m = [i for i in range(1,20) if i%3 == 0]
print(m)
# Example 5: Nested If with list Comprehension
x = [i for i in range(1,20) if i%3 == 0 if i%5 == 0]
print(x)
x = [i for i in range(1,20) if i%3 == 0 or i%5 == 0]
print(x)
# Example 6: if ... else with List Comprehension
# [if else for i in list]
y = []
for i in range(20):
    if i%2 == 0:
        a.append("Even")
    else:
        a.append("Odd")
print(a)
#Smart way ex-06
print("Even or Odd")
r = ["Even" if i%2 == 0 else "Odd" for i in range(20)]
print(r)
#2D list Comprehension
print("Transpose Matrix")
matrix = [[1,2],[3,4],[5,6],[7,8]]
a = []
for row in range(2):
    b = []
    for col in matrix:
        b.append(col[row])
    a.append(b)
print(a)
#swaping two list item
print("Swaping two list item")
a = [16,12,13,14,15,10,20]
temp = a[0]
a[0] = a[-1] #a[len(a)-1]
a[-1] = temp
print(a)
#Count unique elements in an list
print("Count unique element in an list")
p = [1,2,2,3,3,3,4,5,6]
q = []
count = 0
for i in p:
    if i not in q:
        count += 1
        q.append(i)
print(count)
#Given a list extract all elements whose frequency is greater than k.
#Input : test_list = [4,6,4,3,3,4,3,4,3,8],k = 3
#Output : [4,3]
print("Solving Problem count frequency")
test_list = [4,6,4,3,3,4,3,4,3,8]
k = 3
res = []
for i in test_list:
    freq = test_list.count(i)
    if freq > k and i not in res:
        res.append(i)
print(res)
#Create the following list using list comprehension
#[[1,2,3,4],[0,2,3,4],[0,1,3,4],[0,1,2,4],[0,1,2,3]]
print("Creating the following list using list comprehension")
a = [[j for j in range(5) if i!=j] for i in range(5)]
print(a)