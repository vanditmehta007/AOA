#include<stdio.h>

#define INF 9999

int main(){
    int n;
    printf("Enter the number of vertices");
    scanf("%d", &n);
    int cost[n][n];
    printf("Enter the adjacency matrix\n");
    for(int i=0;i<n;i++){
        for(int j=0 ;j<n;j++){
            scanf("%d", &cost[i][j]);
            if(cost[i][j] == 0){
                cost[i][j] =INF;
            }
        }
    }
    //initialize
    int key[n], parent[n], visited[n];
    for(int i=0;i<n;i++){
        key[i] = INF;
        parent[i]= -1;
        visited[i] =0;
    }

    key[0]=0;
    int totalCost =0;

    for(int count = 0; count<n-1;count++){ //n-1 vertices
        int min = INF, u;
        for(int v=0;v<n;v++){
            if(!visited[v]&&key[v]<min){
                min = key[v];
                u=v;
            }
        }
        visited[u]=1;
        printf("Selected vertex = %d\n", u);
        
        for(int v = 0; v<n; v++){
            if(cost[u][v]!=INF && !visited[v] && cost[u][v]<key[v]){
                parent[v] = u;
                key[v] = cost[u][v];
            }
        }
    }

    printf("\n MST Edges:\n");

    for(int i=1 ;i<n; i++){
        printf("%d - %d = %d\n, parent[i],i,cost[i][parent[i]]");
        totalCost+= cost[i][parent[i]];
    }
    printf("Total Cost = %d\n", totalCost);
    return 0;
}