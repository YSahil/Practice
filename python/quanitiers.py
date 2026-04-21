import re

# m = re.search(r"hel{0,1}o","h hellllllo")  
# m = re.search(r"hel{1,}o","h hellllllo")
# m = re.search(r"hel{0,}o","h hellllllo")
# m = re.search(r"hel{m,m}o","h hellllllo")
# m = re.search(r"hel{m,n}o","h hellllllo")


m = re.search(r"h(el)?o","h hro")
print(m)