day = int(input("Enter the date : "))
month = int(input("Enter the month : "))
year = int(input("Enter the year : "))

if ((month == 1 or month == 3 or month == 5 or month == 7 or month == 8 or month == 10 or month == 12) and (1 <= day <= 31) and year >= 0):
	pass
elif (month == 4 or month == 6 or month == 9 or month == 11) and (1 <= day <= 30) and year >= 0 :
	pass 
elif month == 2 and (1 <= day <= 28) and year >= 0 :
	pass
else :
	print("Invalid")