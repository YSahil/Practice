s = input("Enter the string : ").upper()

n = len(s)
a = -1
for i in range (0,n//2):
	if(s[i] != s[n-i-1]):
		  a=1


if(a==1):
	print("Is not a palindrome")
else:
	print("Is a palindrome")