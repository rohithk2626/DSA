#include <stdio.h>
#include <stdlib.h>
typedef struct Node { int data; struct Node *left,*right; } Node;
Node *insert(Node *r,int x) { if(!r) { r=malloc(sizeof(Node)); if(!r) exit(1); r->data=x; r->left=r->right=NULL; } else if(x<r->data) r->left=insert(r->left,x); else if(x>r->data) r->right=insert(r->right,x); return r; }
Node *search(Node *r,int x) { while(r && r->data!=x) r=(x<r->data)?r->left:r->right; return r; }
Node *minNode(Node *r) { while(r->left) r=r->left; return r; }
Node *deleteNode(Node *r,int x) { Node *t; if(!r) return NULL; if(x<r->data) r->left=deleteNode(r->left,x); else if(x>r->data) r->right=deleteNode(r->right,x); else { if(!r->left) { t=r->right; free(r); return t; } if(!r->right) { t=r->left; free(r); return t; } t=minNode(r->right); r->data=t->data; r->right=deleteNode(r->right,t->data); } return r; }
void inorder(Node *r) { if(r) { inorder(r->left); printf("%d ",r->data); inorder(r->right); } }
void freeTree(Node *r) { if(r) { freeTree(r->left); freeTree(r->right); free(r); } }
int main(void) { Node *root=NULL; int ch,x; do { printf("\n1.Insert 2.Search 3.Delete 4.Inorder 5.Exit\nChoice: "); scanf("%d",&ch); if(ch>=1 && ch<=3) { printf("Value: "); scanf("%d",&x); if(ch==1) root=insert(root,x); else if(ch==2) printf(search(root,x)?"Found\n":"Not found\n"); else root=deleteNode(root,x); } else if(ch==4) { inorder(root); printf("\n"); } else if(ch!=5) printf("Invalid choice\n"); } while(ch!=5); freeTree(root); return 0; }
