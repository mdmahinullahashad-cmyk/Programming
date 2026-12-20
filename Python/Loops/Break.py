#break keyword
#Break : Used to terminate the loop when encontered.
#print kora break
for i in range(10):
    print(i)
    if i==5:
        break
#print na kora break
for i in range(10):
    if i==5:
        print(i)
        break
#While loop ay break 
a = 1
while a<=10:
    a = a+1
    print(a)
    if a == 5:
        break