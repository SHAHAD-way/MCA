class Rectangle:
    def __init__(self, l, b):
        self.length = l
        self.breadth = b

    def area(self):
        return self.length * self.breadth

    def perimeter(self):
        return 2 * (self.length + self.breadth)


l1 = int(input("Enter length of first rectangle: "))
b1 = int(input("Enter breadth of first rectangle: "))
l2 = int(input("Enter length of second rectangle: "))
b2 = int(input("Enter breadth of second rectangle: "))

r1 = Rectangle(l1, b1)
r2 = Rectangle(l2, b2)

print("Area of first rectangle:", r1.area())
print("Perimeter of first rectangle:", r1.perimeter())

print("Area of second rectangle:", r2.area())
print("Perimeter of second rectangle:", r2.perimeter())

if r1.area() > r2.area():
    print("First rectangle is bigger")
elif r1.area() < r2.area():
    print("Second rectangle is bigger")
else:
    print("Both are equal")