def prime(n):
	if(n<=1):
		return 0
	elif(n == 2):
		return 1
	else :
		for i in range(2,n):
			if(n%i == 0): return 0;
		return 1

n = int(input("Enter the number : "))

if(!prime(n)): print(n , "is not prime")
else: print(n, "is prime")
