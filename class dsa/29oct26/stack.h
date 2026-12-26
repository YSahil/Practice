typedef struct Stack Stack;

Stack *create(int);
_Bool push(Stack *, char *);
char *pop(Stack *);
char *peek(Stack *);