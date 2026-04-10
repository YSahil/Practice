def inc(a):
	n = len(a)
	for i in range (0,n-1):
		if(a[i] > a[i+1]):
			print("The tuple is not sorted in increasing order")
			return 0
	print("The tuple is sorted in increasing order")
	return 1

def dec(a):
	n = len(a)
	for i in range (0,n-1):
		if(a[i] < a[i+1]):
			print("The tuple is not sorted in decreasing order")
			return 0
	print("The tuple is sorted in decreasing order")
	return 1

inp = (10,10,5)
b,c = -1, -1
b = dec(inp)
if(b==0) : c = inc(inp)

if(b == 0 and c ==0):
	print("The tuple is not sorted")


	