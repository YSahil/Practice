n = int(input("Enter the number of keys : "))
dic = {}
for i in range(n):
	a = int(input("Enter the " + str(i+1) + " key : "))
	b = int(input("Enter the value for " + str(a) + " key : "))
	
	dic[a] = b


print(dic)