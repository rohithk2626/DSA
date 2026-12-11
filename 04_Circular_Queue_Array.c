#include <stdio.h>
#define MAX 5
int q[MAX], front=-1, rear=-1;
void enqueue(int x) { if((rear+1)%MAX==front) printf("Queue is full\n"); else { if(front==-1) front=0; rear=(rear+1)%MAX; q[rear]=x; } }
void dequeue(void) { if(front==-1) printf("Queue is empty\n"); else { printf("Deleted: %d\n",q[front]); if(front==rear) front=rear=-1; else front=(front+1)%MAX; } }
void display(void) { int i; if(front==-1) { printf("Queue is empty\n"); return; } i=front; while(1) { printf("%d ",q[i]); if(i==rear) break; i=(i+1)%MAX; } printf("\n"); }
int main(void) { int ch,x; do { printf("\n1.Enqueue 2.Dequeue 3.Display 4.Exit\nChoice: "); scanf("%d",&ch); switch(ch) { case 1: printf("Element: "); scanf("%d",&x); enqueue(x); break; case 2: dequeue(); break; case 3: display(); break; case 4: break; default: printf("Invalid choice\n"); } } while(ch!=4); return 0; }
