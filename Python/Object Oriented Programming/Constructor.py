#__init__Function
'''All classes have a function called _init_(),which is always executed
when the object is being initiated.
Creating Class:
class Student:
def__init__(self,fullname):
self.name = fullname
Creating Object
s1 = Student("Mahin")
print(s1.name)
The self parameter is a reference to the current instance of the class,
and is used to access variables that belongs to the class.'''
class Student:
    name = "Mahin"
    def __init__(self,fullname):
        self.name = fullname
        print(self)
        print("adding new student in Database..")
s1 = Student("Ashik") 
print(s1.name)
s2 = Student("Arjina")
print(s2.name)