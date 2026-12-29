class Student:
    university = "Gazipur Digital University"
    @classmethod
    def change_university(cls,new_name):
        cls.university = new_name
Student.change_university("University of Frontier Technology, Bangladesh")
print(Student.university)