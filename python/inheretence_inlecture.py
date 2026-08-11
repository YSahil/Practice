class person(): pass
class employee(person): pass
class teacher(person,employee): pass
class student(person): pass


# Single-level inheretence =>	person
#				   |
#				student



# Multi-level inheretence => 	person
#				   |
#				employee
#				   |
#				teacher



# Hierarcial-level inheretence => 	person
#				     /		\
#				  student     employee



# Multiple-level inheretence =>  person		employee
#				    \		   /
#					teacher



