
#for box of stars
'''
#for

# * * * * *
# * * * * *
# * * * * *
# * * * * *
# * * * * *

n = int(input("Enter the number : "))
a = "* "
for i in range(n): print(a*n)
		
'''




#for triangle of stars
'''
#for

# *
# * *
# * * *
# * * * *
# * * * * *

n = int(input("Enter the number : "))
a = "* "
for i in range(n): print(a*(i+1))
'''		




#for triangle of stars
'''
#for

# * * * * *
# * * * *
# * * *
# * *
# *

n = int(input("Enter the number : "))
a = "* "
for i in range(n): print(a*(n-i))





n = int(input("Enter the number : "))
a = "* "
b = n//2
for i in range(1,b+1): print(" "*((n-b)-i) + a*(i))  #above part
for i in range(n-b,0,-1): print(" "*((n-b)-i) + a*(i))  #below part

	






