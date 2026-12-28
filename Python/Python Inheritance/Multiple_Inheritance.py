class baba: #Parent Class
    car = "BMW"
    tk = "100 Crore"
    Home = "10 Floor"
class baba2:
    smartphone = "Honor"
    ac = "Singer"
    Microphone = "Oraimo"
class baba3:
    webcam = "icon"
    Laptop = "Lenovo"
    Camara = "Canon"
class kaka(baba,baba2,baba3): #Child Class
    BrokenPhone = ""
    BrokenHome = ""
k = kaka
print(k.Laptop)