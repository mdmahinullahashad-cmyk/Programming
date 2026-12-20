#Introduction to Function
#What is function
'''Block of statements that perform a specific task.
def func_name(param1,param2...):--->Function Definition
     some work 
     return value
func_name(arg1,arg2...) --->Function call''' 
#Types of function
#Defining a function
#Function calling
def greeting():
    print("Hello,Good Morning")
greeting()
greeting()
#Arguments vs Parameters in Function
def sum(a,b):
    print(f"The summation of {a} and {b} = {a+b}")
sum(2,3)
sum(10,6)
#Default Parameters and Keyword Arguments in Function
def greetings(name ='Rahim', age = "23"): #defalts parameters
    print(f"Hello {name}.You are {age} years old.")
greetings("karim",30) #Arguments
greetings(age = 23,name = "Halim") #Keyword Arguments
#print vs Return in Function
#print can not be update
#Return is updateable
def sum(a,b):
    print(a+b)
sum(2,3)
#sum_with_Return
def sum_with_return(a,b):
    return a+b #return er pora onno kono function kaj kora nah.Stopped
result = sum_with_return(2,3)
result += 4
print(sum_with_return(2,3)*3)