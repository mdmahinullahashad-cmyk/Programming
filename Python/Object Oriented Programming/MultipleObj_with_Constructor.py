class Student:
    def __init__(self,name,age,student_id):
        self.name = name
        self.age = age
        self.student_id = student_id
    def display(self):
        print("Name:",self.name)
        print("Age:",self.age)
        print("ID:",self.student_id)
s1 = Student("Mahin",22,2505010)
s2 = Student("Kalpita Halder",21,2505011)
s3 = Student("Suraiya",22,2505038)
s1.display()
print("----------------")
s2.display()
print("----------------")
s3.display()