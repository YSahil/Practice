def prime(a):
	if(a == 2):
		return 1
	for i in range(2,int(a**0.5) +1):
		if(a%i == 0):
			return 0 
	return 1

n = int(input("Enter the range : "))
i=2
if(n < 1) :	print("Invalid range")
else : 
	while (True):
		c = 0
		c = prime(i) and prime(i+2)
		if c: print(i, i+2)
		i += 1
		n -= c
		if(n==0): break