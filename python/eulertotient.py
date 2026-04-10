n = int(input("Enter the number  : "))

def gcd(c,nc):
	for i in range(2,c+1):
		if(c%i==0 and nc%i==0):
			return 0
	return 1

def euler(f):
	result = 0
	for i in range(2,f):
		result += gcd(i,f)
	return result

print("Result of euler totient : ", euler(n))