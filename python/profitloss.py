a  = int(input("Enter the cost price of the item "))
b  = int(input("Enter the selling price of the item "))

c = b*1.18
print("After tax the price becomes ", c)
sa = b-a
if sa > 0:
	print("Profit of ", b-a, " on selling price after tax ", c) 
elif(a == b):
	print("No profit or loss for the selling price after tax ", c)
else:
	print("Loss of ", a-b, " on selling price after tax ", c)
