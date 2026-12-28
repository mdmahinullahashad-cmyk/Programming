class baba: #Parent Class
    car = "BMW"
    tk = "100 Crore"
    Home = "10 Floor"
class son1(baba):
    smartphone = "Honor"
    ac = "Singer"
    Microphone = "Oraimo"
class son2(son1):
    webcam = "icon"
    Laptop = "Lenovo"
    Camara = "Canon"
class son3(son2): #Child Class
    BrokenPhone = ""
    BrokenHome = ""
k = son3
print(k.Laptop)