class Student:
    def role(self):
        print("I am a Student")
class Teacher:
    def role(self):
        print("I am a Teacher")
def show_role(person):
    person.role()
s1 = Student()
t1 = Teacher()
show_role(s1)
show_role(t1)