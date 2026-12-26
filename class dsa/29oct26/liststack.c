#include "stack.h"
#include<stdlib.h>
typedef struct Node Node;
struct Node {char *data; Node *next;};
struct Stack {Node *head;};
Stack *create(int size)
{	Stack *new = malloc(sizeof * new);
	if(!new) return NULL;
	new -> head = NULL;
	return new;
}
_Bool push(Stack *stk, char *data)
{	Node *new = malloc(sizeof *new);
	if(!new) return NULL;
	new -> data = data;
	new -> next = stk -> head;
	stk -> head = new;
	return 1;
}
char *pop(Stack *stk)
{	if(!stk->head) return NULL;
	Node *temp = stk -> head;
	stk -> head = stk -> head -> next;
	char *val = temp -> data;
	free(temp);
	return val;
}
char *peek(Stack *stk)
{	if(!stk->head) return NULL;
	return stk->head->data;
}