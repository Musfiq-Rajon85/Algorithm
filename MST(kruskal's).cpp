#include<bits/stdc++.h>
using namespace std;

struct Edge{
    int u,v,w;
};

void sortEdges(Edge edges[],int e){
    for(int i=0;i<e-1;i++){
        for(int j=0;j<e-i-1;j++){
            if(edges[j].w>edges[j+1].w){
                Edge temp=edges[j];
                edges[j]=edges[j+1];
                edges[j+1]=temp;
            }
        }
    }
}

int parent[100];
int findParent(int x){
    if(parent[x]==x)
        return x;
     return parent[x]=findParent(parent[x]); // Path Compression
}

void unionSet(int a,int b){
    int pa=findParent(a);
    int pb=findParent(b);
    parent[pb]=pa;
}

int main(){
    int n,e;
    cout<<"Enter the number of Vertices:"<<" ";
    cin>>n;
    cout<<"Enter the number of Edges:"<<" ";
    cin>>e;

    Edge edges[100]; //Store Edges

    cout<<"Enter edges(u v w):"<<" "<<endl;
    for(int i=0;i<e;i++){
        cin>>edges[i].u>>edges[i].v>>edges[i].w;
    }

    //Sort edges by weight
    sortEdges(edges, e);

    //Initialize Disjoint Set
    for (int i = 0; i < n; i++){
        parent[i] = i;
    }

    int edgeCount=0,minCost=0;

    cout<<"Edges in MST:"<<" "<<endl;

    //Pick edges one by one
    for (int i = 0;i<e&&edgeCount<n-1;i++){
        int u=edges[i].u;
        int v =edges[i].v;
        int w =edges[i].w;

        int pu = findParent(u);
        int pv = findParent(v);

        if(pu!=pv){   // if they belong to different sets
            cout<<u<<" - "<<v<<":"<<w<<endl;
            minCost+= w;
            edgeCount++;
            unionSet(pu,pv);
        }
    }

    cout<<"Total cost of MST ="<<minCost<<endl;
}
