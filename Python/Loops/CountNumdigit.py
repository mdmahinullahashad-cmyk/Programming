#Count Number of digit
# Method 1: Longcut
'''a = int(input("Enter a number:"))
count = 0
while a>0:
    digit = a%10
    count = count + 1
    a = a//10
print(count)'''
# Method 2: Shortcut
b = input("Enter a number:")
print(len(b))
#len only string er total length calculate kora