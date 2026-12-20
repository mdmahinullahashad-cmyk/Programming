#Check Armstrong Number
# Method 1
a = int(input("Enter a number:"))
num_len = len(str(a))
temp = a
Sum = 0
while temp>0:
    lastdigit=temp%10
    Sum = Sum + lastdigit**num_len
    #temp = temp // 10
    temp //= 10
if Sum == a:
    print("Armstrong Number")
else:
    print("Not Armstrong Number")
# Method 02
'''a= input()
num_len = len(a)
sum = 0
for i in a:
sum = sum + int(i)**num_len
if int(a) == sum:
print("Armstrong Number")
else:
print("Not Armstrong Number")'''