def add(a,b):
    return a + b
def sub(a,b):
    return a - b
def mul(a,b):
    return a * b
def div(a,b):
    if b == 0:
        raise ZeroDivisionError("Cannot Divide by Zero!")
    return a / b
def calculator():
    try:
        a = float(input("Enter First Number:"))
        b = float(input("Enter Second Number:"))
        op = input("Enter operator(+,-,*,/):")
        if op == "+":
            result = add(a,b)
        elif op == "-":
            result = sub(a,b)
        elif op == "*":
            result = mul(a,b)
        elif op == "/":
            result = sub(a,b)
        else:
            print("Invalid Operator!")
            return
        print("Result:",result)
    except ValueError:
        print("Please enter valid numbers!")
    except ZeroDivisionError as error:
        print(error)
calculator()