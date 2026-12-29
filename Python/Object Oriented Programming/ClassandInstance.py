class Employee:
    company = "Mahin Agro Company" #Instance
    def __init__(self,name,salary):
        self.name = name
        self.salary = salary
    def display(self):
        print("Employee name:",self.name)
        print("Salary:",self.salary)
        print("Company:",self.company)
e1 = Employee("Mahin",25000)
e2 = Employee("Ashik",50000)
e1.display()
print("---------------")
e2.display()