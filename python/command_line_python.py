#	#argV ==> argument vector
#	first input of argv is the file name and it takes string as input 
#	eg: python	filename	10	40
#	      ^		    ^		^	^
# 	programe name 	 argv[0]      argv[1] argv[2]





from sys import argv

le = len(argv)
s = 0
for i  in range(1,le): s += int(argv[i])
print(s)
