#myDict.items() --->Returns all (key,value) pairs as tuples
student = {
    "name" : "Tanha Islam",
    "subjects" : {
        "phy" : 97,
        "chem": 98,
        "math": 99
    }
}
print(student.items())
print(list(student.items()))
pairs = list(student.items())
print(pairs[0])