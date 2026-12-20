#Continue Statement
#Continue : Terminates execution in the current iteration & continues execution
#of the loop with the next iteration.
for i in range(10):
    if i == 5:
        continue
    print(i)
#while loop
a = 0
while a<=10:
    a = a+1
    if a==5:
        continue
    print(a)