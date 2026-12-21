#There are two types of indexing 1.Positive 2.Negative
#a = [12,20,34,"Su raiya"]
'''print(a[0])
print(a[-3])
#print(a[-20]) Negative indexing highest 4 howa possible
print(len(a))
a[-3] = 500 #Change in Memory
if 20 in a:
    print("Found")
else:
    print("Not Found")
print(a)
#Traversing
for i in range(len(a)):
    print(a[i])
for i in range(-1,-len(a)-1,-1):
    print(a[i])
for i in range(len(a)-1,-1,-1):
    print(a[i])'''
b = [[12,13],[18,23,"Alu"],[-1,-19]]
     # 0       1             2
print(b[0][1])
b[0][1] = 200
print(b[0][1]) 