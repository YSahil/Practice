class student:
	def __init__(self,n,m):
		self.name = n
		self.__marks = m
	@property
	def marks(self): return self.__marks

	@marks.setter
	def marks(self,m):
		if(m < 0): print("invalid marks")
		else: self.__marks = m



class faculty:
	def update_marks(stu):
		stu.__marks = 25;

s1 = student("sahil", "20")
print(s1.name)

print(s1._student__marks) #name mangling 

faculty.update_marks(s1) # updates the markes but creates new variable _faculty__marks

#	#Decorator = property ==> getter methode ==> converts methode to attribute.
#	# setter methode ==> @function_name.setter 


print(s1.marks)
s1.marks = 35 	# setter treats methode as attribute
print(s1.marks)



