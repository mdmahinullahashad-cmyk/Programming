class Father:
    def father_skill(self):
        print("Father: Gardening")
class Mother:
    def mother_skill(self):
        print("Mother: Cooking")
class Child(Father, Mother):
    def child_skill(self):
        print("Child: Programming")
c1 = Child()
c1.father_skill()
c1.mother_skill()
c1.child_skill()