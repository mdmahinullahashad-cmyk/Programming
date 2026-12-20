#Loops are used to repet introductions.
#while loops:
#while condition:
       #some work
count = 1
while count <= 5 :
    print("Mahin")
    count +=1
print(count)
#Other example
i = 1
while i <= 5:
    print("I Love You")
    i+=1
#Print numbers from 1 to 5
print("Print numbers from 1 to 5")
i = 1
while i <=5:
    print(i)
    i +=1
print("Loop Ended") 
#Print numbers 1 to 100
print("Numbers 1 to 100")
i = 1
while i <= 100:
    print(i)
    i +=1
#Print numbers 100 to 1
print("Numbers 100 to 1")
i = 100
while i >= 1:
    print(i)
    i -= 1    
#Print the multiplication table of a number n.
print("Multiplication Table")
n = int(input("Enter a value of n:"))
i = 1
while i <= 10:
    print(n,"x",i,"=",n*i)
    i += 1
#Print the elements of the following list using a loop:
#[1,4,9,16,25,36,49,64,81,100]
nums = [1,4,9,16,25,36,49,64,81,100]
idx = 0
while idx < len(nums) :
    print(nums[idx])
    idx += 1 