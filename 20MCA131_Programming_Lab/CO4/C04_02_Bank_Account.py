class Bank:
    def __init__(self, acc_no, name, acc_type, balance):
        self.acc_no = acc_no
        self.name = name
        self.acc_type = acc_type
        self.balance = balance

    def deposit(self, amount):
        self.balance += amount
        print("Deposited:", amount)
        print("Balance after deposit:", self.balance)

    def withdraw(self, amount):
        if amount <= self.balance:
            self.balance -= amount
            print("Withdrawn:", amount)
            print("Balance after withdrawal:", self.balance)
        else:
            print("Insufficient balance")

    def display(self):
        print("Account Number:", self.acc_no)
        print("Name:", self.name)
        print("Account Type:", self.acc_type)
        print("Balance:", self.balance)


acc = int(input("Enter account number: "))
name = input("Enter name: ")
typ = input("Enter account type: ")
bal = float(input("Enter initial balance: "))

b = Bank(acc, name, typ, bal)

b.display()

d = float(input("Enter deposit amount: "))
b.deposit(d)

w = float(input("Enter withdrawal amount: "))
b.withdraw(w)

print("Final balance:", b.balance)