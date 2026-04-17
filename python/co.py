#INPUT

amount = int(input("Enter the amount to be paid : "))
c = int(input("Enter the numbers of unique coin : "))
arr = [0]*c
coins = []
def addi(a,n):
	for i in range(n):
		coins.append(a)

for i in range(c):
	v = int(input("Enter the value of coin " + str(i+1) + " : "))
	n = int(input("Enter the number of "+ str(v)+ "rs coins : "))
	addi(v,n)




						#COMPARISION
	
def compare(sub, main):
	sub.sort()
	if (len(main) == 0) :
		main.append(sub)
		return 1
	else : 
		for i in main :
			if i == sub :
				return 0
		main.append(sub)
		return 0


						#RECURSION

possible =[]
count = 0

def rec(ind, val, tarr):
	global count
	if (val == 0):
		if (compare(tarr, possible)):
			count += 1
			return 1
		return 0
	if (ind >= len(coins) or val < 0):
		return 0
	rec(ind + 1 , val,tarr)
	rec(ind + 1, val - coins[ind],tarr + [coins[ind]])



						#Run and print code

rec(0,amount,[])
for comb in possible:
	for coin in set(comb): print("Rs.", coin, "*", comb.count(coin), end=" + ")
	print("\b\b  ")


if not possible: print("Payment cannot be made")



