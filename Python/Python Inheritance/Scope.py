a = 30  #Global scope
b = 50
def max():
    x = 100
    print(x) #Local scope
    print(a)
max()