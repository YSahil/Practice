l = 2
def prime(a):
	global l
	for i in range(2,a):
		if(a%i == 0):
			return 0
	
	if(a-l == 2):
		print(l,a)
		l = a
		return 1
	l=a
	return 0




n = int(input("Enter the range : "))


i = 3
if(n < 1) :	print("Invalid range")
else:
	while (True):
		c = 0
		c= prime(i)
		i += 1
		n -= c
		if(n==0): break