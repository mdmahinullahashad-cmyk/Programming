#Anagram
a = input("Enter a word:")
b = input("Enter a word:")
if sorted(a.lower()) == sorted(b.lower()):
    print("Anagram")
else:
    print("Not Anagram")