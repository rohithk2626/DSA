#include <stdio.h>
#define SIZE 10
#define EMPTY -1
int table[SIZE];
void insert(int x) { int i,h=x%SIZE,start=h; while(table[i=h]!=EMPTY) { h=(h+1)%SIZE; if(h==start) { printf("Hash table is full\n"); return; } } table[i]=x; }
void search(int x) { int h=x%SIZE,start=h; while(table[h]!=EMPTY) { if(table[h]==x) { printf("Found at index %d\n",h); return; } h=(h+1)%SIZE; if(h==start) break; } printf("Not found\n"); }
void display(void) { int i; for(i=0;i<SIZE;i++) if(table[i]==EMPTY) printf("%d: -\n",i); else printf("%d: %d\n",i,table[i]); }
int main(void) { int i,ch,x; for(i=0;i<SIZE;i++) table[i]=EMPTY; do { printf("\n1.Insert 2.Search 3.Display 4.Exit\nChoice: "); scanf("%d",&ch); if(ch==1) { printf("Key (non-negative): "); scanf("%d",&x); if(x<0) printf("Use non-negative keys\n"); else insert(x); } else if(ch==2) { printf("Key: "); scanf("%d",&x); if(x>=0) search(x); else printf("Use non-negative keys\n"); } else if(ch==3) display(); else if(ch!=4) printf("Invalid choice\n"); } while(ch!=4); return 0; }
