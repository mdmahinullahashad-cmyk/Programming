#String Methods part-1
a = "Hello World python"
#lower():Converts characters into lowercase
#print(a.lower())
b = a.lower()
print(b)
#upper():Converts characters into uppercase
c = a.upper()
print(c)
#title():Converts string to title case
d = a.title()
print(d)
#isupper() ja function er samna is thakba sai function True ba False return korba
print(c.isupper())
print("HeLLO".isupper())
#islower()
print(b.islower())
print("Hello".islower())
#istitle()
print(d.istitle())
print("Hello".istitle())
print("hello".istitle())
#isalpha()
x = "hello123"
print(x.isalpha())
#String Methods part-2
y = "hello world python"
#capitalize() Hello world python
print(y.capitalize())
#title() Hello World Python
print(y.title())
#swapcase()
m = "heLLo WoRld"
print(m.swapcase())
#casefold() text = 'groB'
print(m.casefold()) #more powerful for lowercasing
#replace()
r = "Hella"
e = r.replace('a','o',1)
print(e)
#count()
print(m.count('h'))
#isdigit()
o = '19'
print(o.isdigit())
#join()
t = ["h","e","l","l","o"] #hello
print("".join(t))
#list()
a = "hello"
print(list(a))
#split()
print(a.split())
#join() -->list to string
#split() & list() -->string to list