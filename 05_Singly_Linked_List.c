#include <stdio.h>
#include <stdlib.h>
typedef struct Node { int data; struct Node *next; } Node;
Node *head=NULL;
void insert(int x) { Node *n=malloc(sizeof(Node)), *t; if(!n) return; n->data=x; n->next=NULL; if(!head) head=n; else { for(t=head;t->next;t=t->next); t->next=n; } }
void deleteValue(int x) { Node *t=head,*prev=NULL; while(t && t->data!=x) { prev=t; t=t->next; } if(!t) { printf("Not found\n"); return; } if(prev) prev->next=t->next; else head=t->next; free(t); printf("Deleted\n"); }
void display(void) { Node *t; if(!head) printf("List is empty\n"); for(t=head;t;t=t->next) printf("%d -> ",t->data); printf("NULL\n"); }
int main(void) { int ch,x; do { printf("\n1.Insert 2.Delete by value 3.Display 4.Exit\nChoice: "); scanf("%d",&ch); if(ch==1) { printf("Value: "); scanf("%d",&x); insert(x); } else if(ch==2) { printf("Value: "); scanf("%d",&x); deleteValue(x); } else if(ch==3) display(); else if(ch!=4) printf("Invalid choice\n"); } while(ch!=4); while(head) { Node *t=head; head=head->next; free(t); } return 0; }
