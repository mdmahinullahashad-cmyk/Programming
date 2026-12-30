'''Polymorphism is the ability of different objects to respond to the same method or interface in different ways.'''
class Dog:
    def sound(self):
        print("Dog says: Woof")
class Cat:
    def sound(self):
        print("Cat says: Meow")
class Cow:
    def sound(self):
        print("Cow says: Moo")
d = Dog()
c = Cat()
w = Cow()

d.sound()
c.sound()
w.sound()