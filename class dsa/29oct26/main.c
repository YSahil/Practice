#include "stack.h"

int main(void)
{
	Stack *stu = create(5);
	if(!stu) return 1;
	push(stu , "Sahil");
	push(stu , "Akshay");
	push(stu , "Garvit");
	push(stu , "Nawab");
	push(stu , "Sagar");

	int puts(const char *);
	puts(pop(stu));
	puts(pop(stu));
	puts(pop(stu));
	puts(pop(stu));
}