import re
a = input("Enter the digit : ")

match = re.search(r"^\d*(\d)\d*\1\d*$", a)

print(match)
