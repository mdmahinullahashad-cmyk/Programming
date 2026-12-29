class Student:
    def __init__ (self,name,department="DSE"):
        self.name = name
        self.department = department
    def display(self):
        print(self.name,self.department)
s1 = Student("Mahin")
s2 = Student("Sanjida","SWE")
s1.display()
s2.display()