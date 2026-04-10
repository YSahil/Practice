def anagram(a,b):
	l1 = [0]*26
	defaul = ord("A")
	for i in a :
		if(i == " "): continue 
		l1[ord(i) - defaul] += 1
	for i in b : 
		if(i == " "): continue
		l1[ord(i) - defaul] -= 1
	return l1==[0]*26

a = input("Enter the first string : ")
b = input("Enter the second string : ")

if(anagram(a.upper(),b.upper())): 
	print("\n ",a, " and ", b, " are anagrams", sep = "\"")
else: 
	print("\n ",a, " and ", b, " are not anagrams", sep="\"")

