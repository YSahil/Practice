class Parent:
    def __init__(self):
        self.pub_var = "I am Public"         # Public Variable
        self._prot_var = "I am Protected"     # Protected Variable
        self.__priv_var = "I am Private"      # Private Variable

    def show_private(self):
        # Private variables are fully accessible inside their own class
        print(f"Inside Class Access: {self.__priv_var}")


class Child(Parent):
    def access_parent_fields(self):
        print(f"Child accessing Public: {self.pub_var}")
        print(f"Child accessing Protected: {self._prot_var}")
        try:
            # This will fail because child cannot see un-mangled private field
            print(f"Child accessing Private: {self.__priv_var}")
        except AttributeError:
            print("Child accessing Private: FAILED! Child cannot see it directly.")


# --- Driver / Execution Code ---
obj = Parent()

# 1. Testing Public and Protected fields
print(obj.pub_var)    # Works flawlessly
print(obj._prot_var)  # Works, but breaks convention warning

print("-" * 40)

# 2. Testing Private Field Access (Direct)
try:
    print(obj.__priv_var)
except AttributeError:
    print("Direct Outside Access: FAILED! Variable is hidden.")

print("-" * 40)

# 3. Accessing via Class Method
obj.show_private()

print("-" * 40)

# 4. Demonstrating Name Mangling (How to bypass privacy)
# Python translates __priv_var into _Parent__priv_var internally
print(f"Bypassing Privacy via Mangled Name: {obj._Parent__priv_var}")

print("-" * 40)

# 5. Child Class Execution
child_obj = Child()
child_obj.access_parent_fields()