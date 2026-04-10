def rec(a,c,p,i):
	if (a < 0) : return
	if (a > 0) :
		if i == len(c) : return
		val , avl = c[i]
		for q in range(avl +1):
			p[i] = q
			rec(a - q*val, c,p,i+1)
			p[i] = 0
		return
	for i in range(len(c)):
		if p[i] : print("Rs.", c[i][0], "*", p[i], end = " + ")
	print("\b\b ")


amount = int(input("Enter the amount : "))
type = int(input("Enter types of coins : "))
coins = [None]*type
for i in range(type):
	val = int(input("Enter the value of " + str(i+1) + " : "))
	qty = int(input("Enter the amount " + str(i+1) + ": "))
	coins[i] = val , qty
	print()

payment = [0]*type
rec(amount,coins,payment,0)