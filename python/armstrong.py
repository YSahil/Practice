def digitpower(a,n): return pow(a,n)

digit = []

n = int(input("Enter the number of digits : "))

for i in range(10):
	a = digitpower(i,n)
	digit.append(a)

print("Armstrong numbers between ", pow(10,n-1), "and", pow(10,n), "are : ")

for i in range(pow(10,n-1), pow(10,n)):
	s = str(i)
	add = 0;
	for j in s:
		add += digit[int(j)]
	
	if(add == i): print(i)