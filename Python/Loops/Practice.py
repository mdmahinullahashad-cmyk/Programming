#Write a program find the sum of first n numbers.(Using while)
i = 0
n = int(input("Enter a value of n:"))
sum = 0
while i <= n :
    sum = sum + i
    i += 1
print(sum)
#Write a program find the factorial of first n numbers.(Using for)
n = int(input("Enter a value of n:"))
fact = 1
i = 0
for i in range(n,0,-1):
    fact = fact * i
print(fact)