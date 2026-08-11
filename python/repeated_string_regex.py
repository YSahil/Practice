import re
a = input("Enter the string : ")

match = re.search(r"^(?!(.*bye){3})(.*bye){2}.*$", a)

print(match)


# ^(?!(.*bye){3})(.*bye){2}.*$


# r"^(?:(?!bye).)*bye(?:(?!bye).)*bye(?:(?!bye).)*$"
# positve look ahead ?=bye
# negative look back ?<!bye