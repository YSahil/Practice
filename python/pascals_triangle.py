n = int(input("Enter the number of rows : "))
dfac = [1]
def fac(n):
	if(n == 0) : return 1
	dfac.append(n * fac(n-1))
	return dfac[n]

fac(n)
len = 2*n + 1
pascal = [None]*(n+1)
for i in range(n+1) : pascal[i] = ["   "]*len
mid = len // 2
i = 0
for i in range(n + 1):
	for k in range(i + 1):
		val = dfac[i] // (dfac[k] * dfac[i - k])
		pos = mid - i + (2 * k)
		pascal[i][pos] = str(val)

for i in pascal:
	for j in i: print(f"{j:>3}", end=" ")
	print()