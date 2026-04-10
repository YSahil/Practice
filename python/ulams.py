# Time for fun
from time import sleep


n = int(input("Enter the number : "))
dr = [0,-1, 0,1]
dc = [1, 0,-1,0]
spa = ["-","|","-","|"]
d = 0




def size(n):
	i = 1
	while True:
		if(i*i>=n):
			return 2*i +1
		i+=1


def ulams(step,last,r,c,d):
	for i in range(2):
		for j in range(step):
			if(last >= n): return
			r += dr[d]
			c += dc[d]
			ul[r][c] = spa[d]
		
			last += 1
			r += dr[d]
			c += dc[d]
			ul[r][c] = last

		d = (d+1)%4
	ulams(step+1, last,r,c,d)

		
		
		

s = size(n)
ul = [None] * s
for i in range(s): ul[i] = [" "]*(s)

r = s // 2
c = s // 2

ul[r][c] = 1
ulams(1,1,r,c,d)

for i in range(0,s):
	for j in range(0,s):
		print(f"{str(ul[i][j]):>3}", end=" ");sleep(0.01)
		
	print("")




