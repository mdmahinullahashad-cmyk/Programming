#More about range function
a = list(range(10))
print(a)
for i in range(10):
    print(i)
#range(start,end,step)
b = list(range(10))
c = list(range(1,10))
d = list(range(2,5))
print(b)
print(c)
print(d)
e = list(range(0,10,2))
f = list(range(0,10,3))
print(e)
print(f)
Y = list(range(10,0,-2))
print(Y)
#More about for loop
a = "Hello World"
for letter in a:
    print(letter)
bag = ["alu","piaj",3,2.5,-1,5,50,23]
lst = [10,12,6,5,4,-8]
for item in bag:
    print(item)
for i in lst:
    if i<=10:
            print(i)