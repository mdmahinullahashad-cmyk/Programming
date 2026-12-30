from abc import ABC, abstractmethod
class Person(ABC):
    def __init__(self, name, age):
        self.__name = name
        self.age = age
    def get_name(self):
        return self.__name
    @abstractmethod
    def show_role(self):
        pass
class Student(Person):
    university = "UFTB"
    def __init__(self, name, age, student_id):
        super().__init__(name, age)
        self.student_id = student_id
    def show_role(self):
        print("Role: Student")
    def display(self):
        print("Name:", self.get_name())
        print("Age:", self.age)
        print("ID:", self.student_id)
        print("University:", self.university)
s1 = Student("Mahin", 20, 2505010)
s1.display()
s1.show_role()