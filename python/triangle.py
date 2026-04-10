a = int(input("Enter the first side for the triangle : "))
b = int(input("Enter the Second side for the triangle : "))
c = int(input("Enter the Third side for the triangle : "))



p=0

if a+b > c and a+c > b and b+c > a :
	print("Forming the triangle is possible")
	p=1
else:
	print("Forming the triangle is not possible")




if p!= 0:
	if a==b==c :
		print("It would be an Equilateral triangle")
	elif a==b or b==c or c==a:
		print("It would be an Isosceles triangle")
	else:
		print("It would be an Scalene triangle")
		




