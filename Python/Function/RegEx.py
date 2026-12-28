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