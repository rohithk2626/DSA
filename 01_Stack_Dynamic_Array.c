#include <stdio.h>
#include <stdlib.h>
int *stack, top = -1, capacity;
void push(int x) { if (top == capacity-1) printf("Stack Overflow\n"); else stack[++top] = x; }
void pop(void) { if (top == -1) printf("Stack Underflow\n"); else printf("Deleted: %d\n", stack[top--]); }
void display(void) { int i; if (top == -1) { printf("Stack is empty\n"); return; } for (i=top; i>=0; i--) printf("%d ", stack[i]); printf("\n"); }
int main(void) { int ch, x; printf("Enter stack capacity: "); if (scanf("%d", &capacity)!=1 || capacity<1) return 1; stack=malloc(capacity*sizeof(int)); if(!stack) return 1; do { printf("\n1.Push 2.Pop 3.Display 4.Exit\nChoice: "); scanf("%d", &ch); switch(ch) { case 1: printf("Element: "); scanf("%d", &x); push(x); break; case 2: pop(); break; case 3: display(); break; case 4: break; default: printf("Invalid choice\n"); } } while(ch != 4); free(stack); return 0; }
