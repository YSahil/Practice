typedef char *String;
typedef struct Queue Queue;

Queue *create(int);
_Bool enqueue(Queue *, String);
String dequeue(Queue *);
String look(Queue *);