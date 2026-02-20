//BFS Code
#include<bits/stdc++.h>
using namespace std;

int adj[10][10]; //Adjacency Matrix
int visited[10]; //Visited Array
int n; //Number of Nodes

void bfs(int start){
    int q[50];
    int front=0;
    int rear=0;

    cout<<start<<" ";
    visited[start]=1;
    q[rear++]=start;

    while(front<rear){
        int u=q[front++];

        for(int v=0;v<n;v++){
            if(adj[u][v]==1&& visited[v]==0){
                cout<<v<<" ";
                visited[v]=1;
                q[rear++]=v;
            }
        }
    }
}

int main(){
    int e;
    cout<<"Number of Nodes:"<<" ";
    cin>>n;
    cout<<"Number of Edges: ";
    cin>>e;

     // Initialize Adjacency Matrix and visited
    for(int i=0;i<n;i++) {
        visited[i]=0;
        for(int j=0;j<n;j++) {
            adj[i][j]=0;
        }
    }

    cout<<"Edges(u v):"<<endl;
    for (int i=0;i<e;i++) {
        int u,v;
        cin>>u>>v;
        adj[u][v]=1;
        adj[v][u]=1;  //Undirected graph
    }

    int start;
    cout<<"Enter Starting Node: ";
    cin>>start;

    cout<<"BFS Traversal:"<<" ";
    bfs(start);
}





