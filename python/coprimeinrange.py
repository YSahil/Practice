n = int(input("Enter a number : "))

def coprime(c,nc):
	for i in range (2,c+1):
		if(nc%i == 0 and c%i==0):
			return 0
	return 1

for i in range(1,n):
	check = coprime(i,n)
	if(check): print(i)


