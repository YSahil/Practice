class Node:
	def __init__(self, data):
		self.prev = None
		self.data = data
		self.next = None
	def __str__(self): return str(self.data)


class Dlist: 
	def __init__(self):
		self.head = None
		self.count = 0
		self.tail = None

	
	def __add__(self, data):
		new = Node(data)
		if self.tail: self.tail.next = new
		else : self.head = new
		new.prev = self.tail
		self.tail = new
		self.count += 1
		return self

	def __str__(self):
		text = ""
		curr = self.head
		while curr: 
			text += curr.data + " -> "
			curr = curr.next
		return text[:-3] + "\n"

	def __len__(self): return self.count

	def __getitem__(self,index):
		if index < 0: index += len(self)
		if index <0 or index >= len(self): raise IndexError
		curr = self.head
		for i in range(index): curr = curr.next
		return curr

	def __setitem__(self,index,data):
		if index < 0: index += len(self)
		if index < 0 or index >= len(self): raise IndexError
		curr = self.head
		for i in range(index): curr = curr.next
		curr.data = data

cse = Dlist()
cse += "Akshay"
cse += "Sahil"
cse += "Garvit"
print(cse)
	 


		 