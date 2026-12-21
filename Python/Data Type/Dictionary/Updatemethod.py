#myDict.update(newDict) insert the specified items to the dictionary
student = {
    "name" : "Tanha Islam",
    "subjects" : {
        "phy" : 97,
        "chem": 98,
        "math": 99
    }
}
student.update({"city" : "Dhaka"})
print(student)