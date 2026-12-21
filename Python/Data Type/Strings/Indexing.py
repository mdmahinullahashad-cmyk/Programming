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
#String Slicing
product = "Laptop pro 2024"
print(product[0:6])
print(product[-4:])
#Extracting first/last/middle 4 characters
text = "Data Analysis"
print(text)
print("First 4 letter:",text[0:4])
print("Last 4 letter:",text[-4:])
print("Middle slice:",text[4:11])
#Extract till end
print("Till end:",text[4:])
#Extract from beginning
print("From Start:",text[:4])
#Extract last 5 characters
print("Last 5 characters:",text[-5:])
#Skip Text
print("Skip Text:",text[0:13:2])
#Reversing
print("Reversing:",text[::-1])