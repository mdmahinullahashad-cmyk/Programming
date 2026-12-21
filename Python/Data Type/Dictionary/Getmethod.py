#myDict.get("key") --->Returns the key according to value
student = {
    "name" : "Tanha Islam",
    "subjects" : {
        "phy" : 97,
        "chem": 98,
        "math": 99
    }
}
print(student["name"])
print(student.get("name"))
#print(student["name2"]) #error
print(student.get("name2")) #No error -->None