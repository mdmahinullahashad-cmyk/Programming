#Palindrome string checking
#Input :"madam"
#Output :"YES"
a = input("Enter string:")
if a == a[::-1]:
    print("YES")
else:
    print("NO")