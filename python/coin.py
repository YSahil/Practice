#INPUT

amount = int(input("Enter the amount to be paid : "))
c = int(input("Enter the numbers of unique coin : "))

arr = [0]*c
coins = []

def addi(a,n):
	for i in range(n):
		coins.append(a)

for i in range(c):
	print("Enter the value of coin", i+1, ": ")
	v = int(input())
	print("Enter the number of ", v, "\brs coins : ")
	n = int(input())
	addi(v,n)




#Recursion



count = 0
# val = amount
print(coins)

t = coins


def compare(main, sub):
	sub.sort()
	
possible = []


def rec(index,val,tarr):
	global count
	if (len(t) == 0) : return
	if (val < 0 or index >= len(coins)):
		count += 0
		return
	if (val == 0):
		tarr.sort
		if(len(possible) == 0): len 
		compare
		count += 1
		return 
	rec(index + 1 , val,tarr)
	rec(index + 1, val - coins[index],tarr + [coins[index]])
	return
rec(0,amount,[])
print(count)
