a1 = int(input("Enter the marks for first subject "))
a2 = int(input("Enter the marks for second subject "))
a3 = int(input("Enter the marks for third subject "))
a4 = int(input("Enter the marks for fourth subject "))
a5 = int(input("Enter the marks for fifth subject "))

mean = (a1+a2+a3+a4+a5)/5

var = ((a1 - mean)**2 + (a2 - mean)**2 + (a3 - mean)**2 + (a4 - mean)**2 + (a5 - mean)**2)/5

stnd = 	var ** 0.5

print("Mean = ", mean,  " Variance = ", var,  " Standard Deviation = ", stnd) 
