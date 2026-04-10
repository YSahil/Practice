a = int(input("Enter the first side for the triangle : "))
b = int(input("Enter the Second side for the triangle : "))
c = int(input("Enter the Third side for the triangle : "))



p=0

if a+b > c and a+c > b and b+c > a :
	p=1
else:
	print("Forming the triangle is not possible")
a*=a
b*=b
c*=c
if p!=0:
	if a+b==c or a+c==b or c+b==a:
		print("These are the side of right angle triangle")
	else:
		print("Not a rignt angle triangle")
	

