#mydict.keys() -->Returns all keys
student = {
    "name" : "Tanha Islam",
    "subjects" : {
        "phy" : 97,
        "chem": 98,
        "math": 99
    }
}
print(len(student))
print(student.keys())
print(list(student.keys()))
print(len(list(student.keys())))