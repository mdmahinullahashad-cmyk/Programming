#Nested Dictionary
student = {
    "name" : "Tanha Islam",
    "subjects" : {
        "phy" : 97,
        "chem": 98,
        "math": 99
    }
}
print(student)
print(student["subjects"])
print(student["subjects"]["chem"])