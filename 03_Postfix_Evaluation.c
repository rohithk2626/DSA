#include <stdio.h>
#include <ctype.h>
#include <stdlib.h>
#define MAX 100
int st[MAX], top=-1;
void push(int x) { st[++top]=x; }
int pop(void) { return st[top--]; }
int main(void) { char s[MAX]; int i,a,b; printf("Enter postfix expression (single-digit operands): "); scanf("%99s",s);
 for(i=0;s[i]!='\0';i++) { if(isdigit((unsigned char)s[i])) push(s[i]-'0'); else { if(top<1) { printf("Invalid expression\n"); return 1; } b=pop(); a=pop(); switch(s[i]) { case '+': push(a+b); break; case '-': push(a-b); break; case '*': push(a*b); break; case '/': if(b==0) { printf("Division by zero\n"); return 1; } push(a/b); break; default: printf("Unsupported operator\n"); return 1; } } }
 if(top==0) printf("Result: %d\n",pop()); else printf("Invalid expression\n"); return 0; }
