cache = []
hit = 0
miss = 0

while (True):
	e = input("Enter the values in cache (q = quit) : ")
	if e == 'q':	break;
	a = int(e)
	cache.append(a)

print("\n\n\n\n\n")

while (True):
	query = input("Enter the values to search (q = quit) : ")
	if query == 'q':	break;
	ans = False 
	for i in cache:
		if i == int(query) :
			ans = True
			break
		ans = False
	
	if(ans): hit += 1
	else : miss += 1
	
	
print("Hit and miss ratio : ", (hit/miss))
print(hit)
print(miss)

	
