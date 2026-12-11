#include <stdio.h>
#include <stdlib.h>
typedef struct Node { int data; struct Node *left,*right; } Node;
Node *create(void) { int x; Node *n; printf("Enter value (-1 for no node): "); scanf("%d",&x); if(x==-1) return NULL; n=malloc(sizeof(Node)); if(!n) exit(1); n->data=x; printf("Left child of %d\n",x); n->left=create(); printf("Right child of %d\n",x); n->right=create(); return n; }
void preorder(Node *r) { if(r) { printf("%d ",r->data); preorder(r->left); preorder(r->right); } }
void inorder(Node *r) { if(r) { inorder(r->left); printf("%d ",r->data); inorder(r->right); } }
void postorder(Node *r) { if(r) { postorder(r->left); postorder(r->right); printf("%d ",r->data); } }
void freeTree(Node *r) { if(r) { freeTree(r->left); freeTree(r->right); free(r); } }
int main(void) { Node *root; printf("Create binary tree\n"); root=create(); printf("Preorder: "); preorder(root); printf("\nInorder: "); inorder(root); printf("\nPostorder: "); postorder(root); printf("\n"); freeTree(root); return 0; }
