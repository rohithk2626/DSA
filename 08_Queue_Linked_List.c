#include <stdio.h>
#include <stdlib.h>
typedef struct Node { int data; struct Node *next; } Node;
Node *front=NULL,*rear=NULL;
void enqueue(int x) { Node *n=malloc(sizeof(Node)); if(!n) return; n->data=x; n->next=NULL; if(!rear) front=rear=n; else { rear->next=n; rear=n; } }
void dequeue(void) { Node *t; if(!front) { printf("Queue is empty\n"); return; } t=front; printf("Deleted: %d\n",t->data); front=front->next; if(!front) rear=NULL; free(t); }
void display(void) { Node *t; for(t=front;t;t=t->next) printf("%d ",t->data); printf("\n"); }
int main(void) { int ch,x; do { printf("\n1.Enqueue 2.Dequeue 3.Display 4.Exit\nChoice: "); scanf("%d",&ch); if(ch==1) { printf("Element: "); scanf("%d",&x); enqueue(x); } else if(ch==2) dequeue(); else if(ch==3) display(); else if(ch!=4) printf("Invalid choice\n"); } while(ch!=4); while(front) dequeue(); return 0; }
