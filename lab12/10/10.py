import math

class Point:
    def __init__(self, x, y):
        self.x = x
        self.y = y

    def __str__(self):
        return '(' + str(self.x) + ', ' + str(self.y) + ')'


class Rectangle:
    def __init__(self, a, b):
        self.topleft = a
        self.bottomright = b

    def __str__(self):
        return '|' + str(self.topleft) + '-' + str(self.bottomright) + '|'

    def square(self):
        return abs((self.topleft.x - self.bottomright.x) *
                   (self.topleft.y - self.bottomright.y))


class Segment:
    def __init__(self, c, d):
        self.start = c
        self.end = d

    def __str__(self):
        return '[' + str(self.start) + '-' + str(self.end) + ']'

    def length(self):
        dx = self.end.x - self.start.x
        dy = self.end.y - self.start.y
        return math.sqrt(dx * dx + dy * dy)


obj = Rectangle(Point(0, 10), Point(10, 0))
print("Тип объекта:", type(obj).__name__)
print("obj =", obj)
print("Площадь прямоугольника:", obj.square())
#print(obj.length()) 

print()

obj = Segment(Point(0, 0), Point(3, 4))
print("Тип объекта:", type(obj).__name__)
print("obj =", obj)
print("Длина отрезка:", obj.length())
#print(obj.square())
