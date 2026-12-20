#String Formating
#Method 01
print("Method 01")
name = "Rahim"
age = 20
#template_string = "I am {}.I am {} years old.".format(name,age)
#template_string = "I am {1}.I am {0} years old.".format(age,name)
template_string = "I am {fname}.I am {user_age} years old.".format(user_age=25,fname='Karim')
print(template_string)
#Method 02
print("Method 02")
name = "Rahim"
age = 20
string = f"I am {name}.I am {age} years old."
print(string)