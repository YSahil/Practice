v = int(input("Enter the amount of storage (Value only): "))
t = input("Enter the unit of value (K/M/G/T) : ").upper()
n = 1000/1024

ans = -1

if ( t == "K"):
	ans = v*n
elif ( t == "M"):
	ans = v*n*n
elif ( t == "G"):
	ans = v*n*n*n
elif ( t == "T"):
	ans = v*n*n*n*n
else:
	print("INVALID")

if(ans != -1):
	print("The converted value is",round(ans,2),t,"\biB")





