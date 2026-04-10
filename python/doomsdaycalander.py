normal = [0, 3, 3, 6, 1, 4, 6, 2, 5, 0, 3, 5]
leap = [6, 2, 3, 6, 1, 4, 6, 2, 5, 0, 3, 5]
week = ['Saturday', 'Sunday','Monday','Tuesday','Wednersday','Thursday','Friday']
off = {0:0,100:5,200:3,300:1}
curr = []

def valid(d, m, y):
	global curr
	is_leap = (y%4 == 0 and y%100 != 0) or (y%400 == 0)
	
	v=0
	if (m in [1, 3, 5, 7, 8, 10, 12]) and 1 <= d <= 31: v=1
	elif m in [4, 6, 9, 11] and 1 <= d <= 30: v = 1
	elif m == 2:
		if (is_leap and 1 <= d <= 29) or (not is_leap and 1 <= d <= 28):
			v = 1
	if v == 1:
		curr = leap if is_leap else normal
		return True
	return False

def doomsday(d,m,y):
	c = off[(y//100*100)%400]
	y = (y - 2000)%100
	y = y//4 + y 
	t = (c + y + curr[m-1] + d)%7
	return t
 	

d = int(input("Enter the date: "))
m = int(input("Enter the month: "))
y = int(input("Enter the year: "))

if(valid(d,m,y)): print(week[doomsday(d,m,y)])
else: print("Invalid Input")

print(curr)