#include <stdio.h>
#define MAX 20
int a[MAX][MAX], visited[MAX], n;
void dfs(int v) { int i; visited[v]=1; printf("%d ",v); for(i=0;i<n;i++) if(a[v][i] && !visited[i]) dfs(i); }
void bfs(int start) { int q[MAX],front=0,rear=0,i,v; for(i=0;i<n;i++) visited[i]=0; visited[start]=1; q[rear++]=start; while(front<rear) { v=q[front++]; printf("%d ",v); for(i=0;i<n;i++) if(a[v][i] && !visited[i]) { visited[i]=1; q[rear++]=i; } } }
int main(void) { int i,j,start; printf("Number of vertices (max %d): ",MAX); scanf("%d",&n); if(n<1 || n>MAX) return 1; printf("Enter adjacency matrix:\n"); for(i=0;i<n;i++) for(j=0;j<n;j++) scanf("%d",&a[i][j]); printf("Starting vertex (0 to %d): ",n-1); scanf("%d",&start); if(start<0 || start>=n) return 1; for(i=0;i<n;i++) visited[i]=0; printf("DFS: "); dfs(start); printf("\nBFS: "); bfs(start); printf("\n"); return 0; }
