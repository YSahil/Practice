n1 = int(input("Enter the first number"))
n2 = int(input("Enter the second number"))
if(n1 < 2 or n2 < 2): print("Not co-prime")

def factor(a):
	list = []
	for i in range (1,a+1):
		if(a%i == 0):
			list.append(i)
	return list

l1 = factor(n1)
l2 = factor(n2)
f = -1

for i in l1:
	for j in l2:
		if(i == 1): continue
		if(i == j):
			f = 1
			break

if(f == 1): print(n1, n2, "are not co-prime")
else: print(n1, n2, "are co-prime")