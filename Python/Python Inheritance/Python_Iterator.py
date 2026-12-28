list = [1,2,3,4,8,"Mahin","Sanjida Sithi"]
# for i in list:
#     print(i)
x = iter(list)
print(x.__next__())
print(next(x))