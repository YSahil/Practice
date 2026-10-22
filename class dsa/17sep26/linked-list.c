#include <stdio.h>
#include <stdlib.h>

typedef struct Node Student;
struct Node {char *data; Student *next;};

typedef struct {Student *head, *tail; int count;} List;

_Bool append(List *list, char *name)
{	Student *new = malloc (sizeof *new);
	if(!new) return 0;
	new-> data = name;
	new-> next = NULL;
	if(list->tail) list->tail->next = new;
	else list-> head = new;
	list -> tail = new;
	list-> count++;
	return 0;
}

void display(List *list)
{
	for(Student *curr = list->head; curr; curr = curr->next)
		puts(curr->data);
}

char *get(List *list, int i)
{	if(i < 0 || i >= list->count) return NULL;
	Student *curr = list->head;
	while(i--) curr = curr->next;
	return curr->data;	
}

_Bool insert(List *list, char *name, int i)
{
	if(i < 0 || i > list->count) return 0;

	Student *curr = list->head;
	Student *new = malloc (sizeof *new);
	if(!new) return 0;
	new-> data = name;
	new-> next = NULL;
	
	if(i == 0) {
		new->next = curr;
		list->head = new;
		}
	else if(i < list->count){
		while(--i) curr = curr->next;
		new->next = curr->next;
		curr->next = new;
		}

	else	{
		list->tail->next = new;
		list->tail = new;
		}
	list->count++;
	return 1;

}

void update(List *list, char *name,int i)
{	if(i < 0 || i >= list->count) return;
	Student *curr = list->head;
	while(i--) curr = curr->next;
	curr->data = name;
}

int main(void)
{
	List cse = {NULL};
	append(&cse, "sahil");
	append(&cse, "imrah");
	append(&cse, "tanishka");
	char *n = "akshay";	
	insert(&cse, n, 3);
	display(&cse);


}