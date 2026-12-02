class Point:
	count = 0
	def _init_(self, x, y):
		Point.count += 1
		self.num = Point.count
		self.x = x
		self.y = y
	def _str_(self):
		return 'P' + str(self.num) + '(' + str(seld.x) + ',' + str(self.y) + ')'

a = Point (10, 0)
b = Point (-5, 5)
c = Point (0, 10)
print(a, b, c)
print(a._dict_, a._class_)
print(Point._dict_)
print(Point._class_)	