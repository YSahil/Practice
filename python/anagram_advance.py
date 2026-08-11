n = input("Enter the word : ").lower()

hash = [0]*26
for i in n:hash[ord(i) - ord(a)] += 1

flag = 0;
notpos = 1;

middle = ""
for j in range(26):
	i = hash[j]
	if(i%2 == 1): 
		flag += 1
		middle = chr(j + ord(a))
		hash[j] -= 1	
		i -= 1
	if(flag >= 2):
		print("No Anagrams possible")
		notpos = 0
		break
	if(i != 0 and i%2 ==0): hash[j] /= 2

def anagram(hash, word):
	

if(notpos):
	


