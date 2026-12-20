#Even number
i = 1
n = int(input("Enter range:"))
while i<= n:
    if(i%2 != 0):
        i += 1
        continue
    print(i)
    i += 1