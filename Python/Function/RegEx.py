import re
text = "The rain in Spain"
#Find all lower case characters alphabetically betwen "a" and "m"
x = re.findall("[a-m]",text) #"[a-m]" bolta a thaka m porjonto small letter..
print(x)
#You must read from Python RegEx in W3 school........
txt = "hello planet"
#Check if the string starts with 'hello'
x = re.findall("^hello",txt)
if x:
    print("Yes,the string starts with 'hello'")
else:
    print("No,match")
taka = "That will be 59 dollars"
#Find all digit characters:
m = re.findall("\d",taka)
print(m)
#Search for a sequence that starts with "he",followed by two (any) characters,and an "o":
x = re.findall("he..o",txt)
print(x)
#Check if the string ends with 'planet':
x = re.findall("planet$",txt)
print(x)
#Search for a sequence that starts with "he",followed by 0 or more (any) characters,and an "o"
x = re.findall("he.*o",txt)
print(x)
#Search for a sequence that starts with "he",followed by 1 or more (any) characters,and an "o":
x = re.findall("he.+o",txt)
print(x)
#Search for a sequence that starts with "he",followed by 0 or 1 (any) character,and an "o":
x = re.findall("he.?o",txt)
print(x)
#This time we got no match,because there were not zero,not one,but two characters between "he" and the "o"
#Search for a sequence that starts with "he",followed excatly 2 (any) characters,and an "o":
x = re.findall("he.{2}o",txt)
print(x)
nex = "The rain in Spain falls mainly in the plain!"
#Check if the string contains either "falls" or "stays":
s = re.findall("falls|stays",nex)
print(s)
if s:
    print("Yes,there is at least one match!")
else:
    print("No match")