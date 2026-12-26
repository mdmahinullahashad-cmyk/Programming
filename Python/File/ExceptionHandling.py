try:
    number = int(input("Enter a number:"))
    result = 100 / number
    print(result)
except ValueError:
    print("Please enter a valid number!")
except ZeroDivisorError:
    print("Cannot divide by zero!")