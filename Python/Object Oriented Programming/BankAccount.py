class BankAccount:
    def __init__(self, balance):
        self.__balance = balance
    def get_balance(self):
        return self.__balance
    def set_balance(self, amount):
        if amount >= 0:
            self.__balance = amount
        else:
            print("Invalid Balance")
account = BankAccount(5000)
print(account.get_balance())
account.set_balance(8000)
print(account.get_balance())