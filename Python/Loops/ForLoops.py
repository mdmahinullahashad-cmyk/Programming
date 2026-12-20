#Loops are used for sequential traversal.For traversing list,string,tuples etc.
#for Loops
#for el in list:
     #some work
list = [1,2,3]
for el in list:
    print(el)
#for Loop with else
#for el in list:
   #some work
#else:
    #work when loop ends
for el in list:
    print(el)
else:
    print("END")
str = "I Love You Tanha Islam"
for char in str:
    if(char == 'T'):
        print("T found")
        break
    print(char)  
else:
    print("END") 
#Print the elements of the following list using a loop:
#[1,4,9,16,25,36,49,64,81,100]
nums = [1,4,9,16,25,36,49,64,81,100]
for el in nums:
    print(el)  
#Search for a number x in this tuple using loop:
nums = (1,4,9,16,25,36,49,64,81,100)
x = 36
idx = 0
for el in nums:
    if(el == x):
        print("Numbers found at idx",idx)
    idx += 1