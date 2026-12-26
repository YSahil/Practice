def sum_of_digits(num):
	lastdigit = num % 10
	restdigit = num // 10
	return lastdigit if (restdigit == 0) else (lastdigit + sum_of_digits(restdigit))

def gethash(nums):
	sum = sum_of_digits(nums)
	return sum if sum < 10 else gethash(sum)

class Node:
	def __init__(self, data):
		self.data = data
		self.next = None

def insert(htable, data):
	hash = gethash(data)
	new = Node(data)
	new.next = htable[hash]
	htable[hash] = new

def display(htable):
	for index in range(len(htable)):
		print(index, end = " :  ")
		node = htable[index]
		while node :
			print(node.data, end =" -> ")
			node = node.next
		print("None")

def search(htable,key):
	hash = gethash(key)
	node = htable[hash]
	while node:
		if node.data == key : return True
		node = node.next
	return False

def delete(htable, key):
	hash = gethash(key)
	node = htable[hash]
	prev = None
	while node:	
		if node.data == key:
			if prev: prev.next = node.next
			else:	htable[hash] = node.next
			return True
		prev = node
		node = node.next
	return False	
	

htable = [None] * 10
elements = {43,51,60,57,56,44,42,40,49,58,46,61,32,53,33,41,19,47,50,38,34,35}

for roll in elements: insert(htable, roll)
display(htable)

print("\n\n")

key = 60
print(key , "found" if search(htable, key) else "Not Found")
print("After Delete")
delete(htable, key)
print(key , "found" if search(htable, key) else "Not Found")

print("\n\n")

display(htable)