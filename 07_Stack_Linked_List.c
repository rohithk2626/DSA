#include <stdio.h>
#include <stdlib.h>
typedef struct Node { int data; struct Node *next; } Node;
Node *top=NULL;
void push(int x) { Node *n=malloc(sizeof(Node)); if(!n) return; n->data=x; n->next=top; top=n; }
void pop(void) { Node *t; if(!top) { printf("Stack Underflow\n"); return; } t=top; printf("Popped: %d\n",t->data); top=top->next; free(t); }
void display(void) { Node *t; for(t=top;t;t=t->next) printf("%d ",t->data); printf("\n"); }
int main(void) { int ch,x; do { printf("\n1.Push 2.Pop 3.Display 4.Exit\nChoice: "); scanf("%d",&ch); if(ch==1) { printf("Element: "); scanf("%d",&x); push(x); } else if(ch==2) pop(); else if(ch==3) display(); else if(ch!=4) printf("Invalid choice\n"); } while(ch!=4); while(top) pop(); return 0; }
