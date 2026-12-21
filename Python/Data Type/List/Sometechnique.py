#Taking multiple inputs from user and store it in a list
#Problem 01: Taking multiple string input
print("Taking multiple string input")
a = input().split() #Devide a string in whitespace
print(a) #input a string
#Problem 02:Taking multiple int input
b = list(map(int,input().split())) #map(ki korbo,kar upore apply korbo)
print(b) #input integer value
#Problem 03:Taking multiple float input
c = list(map(float,input().split())) #map(ki korbo,kar upore apply korbo)
print(c) #input float value