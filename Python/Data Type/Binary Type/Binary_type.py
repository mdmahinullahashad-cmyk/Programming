#Binary Type
'''The bytearray type is a mutable sequence of integers in the range between 0 and 255.It allows  you to work directly
with binary data.It can be used to work with low-lavel data such as that inside of images or arriving directly from the
network.Bytearray type inherits methods from both list and str types.'''
list = [1,2,3,4,5,6,7,8,255,240,160]
b=bytes(list)
print(b)
print(type(b))
#Binary Type Data Array
slist = [1,2,3,6,9,7,8,200,146,169]
s = bytearray(slist)
print(s)
print(type(s))