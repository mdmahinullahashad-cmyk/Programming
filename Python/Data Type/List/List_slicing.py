#List slicing
#[start:end:step]
a = [12,13,4,"Phitron","Mango",[12.5,19]]
print(a[::])
print(a[1::])
print(a[2::2]) # Go forward one step
print(a[2::1]) # No step
print(a[2::4]) # 3 step
print(a)
print(a[::-1]) # New technique of list reverse
print(a[-1:-3:-1])
print(a[-1:-1:-1])