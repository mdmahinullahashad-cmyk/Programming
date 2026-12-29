class Student:
    college_name = "Saturia Syed Kalusha College"
    def __init__(self,name,marks):
        self.name = name
        self.marks = marks
    def welcome(self):
        print("Welcome student,",self.name)
    def get_marks(self):
        return self.marks
s1 = Student("Mahin",98)
s1.welcome()
print(s1.get_marks())