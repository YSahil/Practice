#include "stack.h"
#include<stdlib.h>

typedef char *String;

//typedef struct Stack Stack;
struct Stack { int size, top; String *arr; };

Stack *create(int size)
{	Stack *new = malloc(sizeof *new);
	if(!new) return NULL;
	new -> size = size;
	new -> top = 0;
 	new -> arr = malloc(size * sizeof(char *));
	if(new -> arr) return new;
	free(new);
	return NULL;
}

_Bool push(Stack *stk, char *data)
{	if(stk->top == stk->size) return NULL;
	stk->arr[stk->top++] = data;
	return 1;
}

char *pop(Stack *stk)
{	if(!stk->top) return NULL;
	 return stk->arr[--stk->top];
}

char *peek(Stack *stk)
{	if(!stk->top) return NULL;
	 return stk->arr[stk->top -1];
}