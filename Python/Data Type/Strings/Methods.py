#String Methods part-1
a = "Hello World python"
#lower():Converts characters into lowercase
#print(a.lower())
b = a.lower()
print(b)
#upper():Converts characters into uppercase
c = a.upper()
print(c)
#title():Converts string to title & proper case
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
#.endswith()
print("hello.py".endswith(".py"))
#.startswith()
print("Sales_Report.csv".startswith("Sales"))
#Next line
print("Line1\nLine2\nLine3")
#.splitlines() -->Line ka list akara prokash kora
print("Line1\nLine2\nLine3".splitlines())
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
text = "    Hello Python Learners    "
#Remove Spaces
print("Orginal:",text)
print("Remove spaces:",text.strip())
#Convert to Capital letters
print("Capital Letters:",text.upper().strip())
#Convert to Lower letters
print("Lower Letters:",text.lower().strip())
#Convert to proper case
print("Proper case:",text.title().strip())
#Replace
print("Replace python word with SQL:",text.replace("Python","SQL"))
#Count Occurrances of a letter of word
print("Count of o:",text.count("o"))
#Check if text start with something
print("Start with Hello?:",text.strip().startswith("Hello"))
#Check if Only numbers are presents in data
mobile = "01614339187"
print("Is numeric:",mobile.isnumeric())
msg = "Welcome to Python Course"
#split string into list of words
words = msg.split()
print("Word list:",words)
#Join back with hyphen
joined_text = "-".join(words)
print("Joined text:",joined_text)
#Find position of letter
print("Index of P:",msg.find("P"))
#Extract domain
email = "mdmahinullahashad@gmail.com"
domain = email[email.find("@")+1:]
print("Domain:",domain)
user = email[0:email.find("@")]
print("User:",user)
'''Advanced Example:Clean price (Remove special characters)
Example:"Price:$3500/-"->"3500" '''
print("Advanced Example")
price_text = "Price:$3500/-"
clean_price = price_text.replace("Price:","") \
                        .replace("$","") \
                        .replace("/-","") \
                        .strip()
print("Clean Price:",clean_price)                                