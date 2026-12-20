#Indexing and immutability in python
a = "Hello World!"
    #01234567891011
    #-11 -10 -9 -8 -7 -6 -5 -4 -3 -2 -1
print(a[10])
print(a[-1])
#a[-1] = "D" #TypeError: 'str' object does not support item assignment
#print(a)
#for i in a:
    #print(i)
for i in range(len(a)):
    print(a[i],end = " ")
print(a[2:10:3])