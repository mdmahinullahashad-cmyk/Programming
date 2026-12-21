#String reversing
#input : "I Love You Tanha Islam"
#Output: "I evoL uoY ahnaT malsI"
a = input("Enter a string:")
a = a.split(" ")
print(a)
result = ""
for i in a:
    result += i[::-1]+" "
print(result)