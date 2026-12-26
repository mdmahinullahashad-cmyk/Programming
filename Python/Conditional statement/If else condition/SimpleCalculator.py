#Simple Calculator
a = float(input("Enter First Number:"))
b = float(input("Enter Second Number:"))
op = input("Entre a operator('+','-','*','/'):")
if op == '+':
    print(a + b)
elif op == '-':
    print(a - b)
elif op == '*':
    print(a * b)
elif op == '/':
    if b != 0:
        print(a / b)
    else:
        print("Cannot Divided by Zero")
else:
    print("Invalid Operator")     