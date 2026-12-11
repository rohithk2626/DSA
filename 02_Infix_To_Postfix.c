#include <stdio.h>
#include <ctype.h>
#define MAX 100
char st[MAX]; int top=-1;
void push(char c) { st[++top]=c; }
char pop(void) { return st[top--]; }
int prec(char c) { if(c=='^') return 3; if(c=='*'||c=='/'||c=='%') return 2; if(c=='+'||c=='-') return 1; return 0; }
int main(void) { char in[MAX], out[MAX], c; int i=0,j=0; printf("Enter infix expression (single-character operands): "); scanf("%99s",in);
 while((c=in[i++])!='\0') { if(isalnum((unsigned char)c)) out[j++]=c; else if(c=='(') push(c); else if(c==')') { while(top!=-1 && st[top]!='(') out[j++]=pop(); if(top!=-1) pop(); }
 else { while(top!=-1 && st[top]!='(' && (prec(st[top])>prec(c) || (prec(st[top])==prec(c) && c!='^'))) out[j++]=pop(); push(c); } }
 while(top!=-1) { if(st[top]!='(') out[j++]=pop(); else pop(); } out[j]='\0'; printf("Postfix: %s\n",out); return 0; }
