class mota:
	nam = input("Enter the name : ")
	weight = int(input("Enter the weight : "))
	height = float(input("Enter the height : "))
	bmi = weight / height ** 2


p1 = mota()

print(round(p1.bmi,2))