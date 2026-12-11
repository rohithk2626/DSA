#include <stdio.h>
int main(void) { int a[100],n,key,i; printf("Enter number of elements: "); scanf("%d",&n); if(n<1 || n>100) return 1; printf("Enter elements: "); for(i=0;i<n;i++) scanf("%d",&a[i]); printf("Search value: "); scanf("%d",&key); for(i=0;i<n;i++) if(a[i]==key) { printf("Found at position %d\n",i+1); return 0; } printf("Not found\n"); return 0; }
