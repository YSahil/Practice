def smallvalue(a,begin,end):
	min = begin
	for i in range(begin+1, end +1):
		if(a[i] < a[min]):
			min = i
	return min

def swap(a, i, j):
	temp = a[i]
	a[i] = a[j]
	a[j] = temp



def printarr(a):
	for i in a :
		print(i , end = " ")
	print("\n")

arr= [60,51,57,43,32,37,40,42,53,52,33,41,19,35,59,47]
size = len(arr)

printarr(arr)
for i in range(0, size):
	small = smallvalue(arr, i, size-1)
	swap(arr, i, small)
print("After sorting : ", end= "")
printarr(arr)