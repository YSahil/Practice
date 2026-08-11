class bas():
	def __init__(self):
		self._a = 2
class der(bas):
	def __init__(self):
		bas.__init__(self)
		self._a = 3


o1 = bas()
o2 = der()

print(o1._a)
print(o2._a)
