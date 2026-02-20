#include<bits/stdc++.h>
using namespace std;

struct greedy{
   float profit,weight;
   float valueIndex;
};

void sortItems(greedy arr[],int n){
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
            if(arr[j].valueIndex<arr[j+1].valueIndex){
                greedy temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    }
}

int main(){
    int n;
    cout<<"Enter the number of items"<<" "<<endl;
    cin>>n;

    greedy g[50];
    float capacity;
    cout<<"Enter the number of capacity:"<<endl;
    cin>>capacity;

    for(int i=0;i<n;i++){
        cout<<"Enter the profit of item:"<<" "<<i+1<<" "<<endl;
        cin>>g[i].profit;
        cout<<"Enter the weight of items:"<<" "<<i+1<<" "<<endl;
        cin>>g[i].weight;
        g[i].valueIndex=g[i].profit/g[i].weight;
        cout<<"........"<<endl;
    }

    sortItems(g,n);
    float totalBenefit=0;
    float remaining=capacity;

    for(int i=0;i<n && remaining>0;i++){
        if(g[i].weight<=remaining){
            totalBenefit+=g[i].profit;
            remaining-=g[i].weight;
        }
        else{
            totalBenefit+=g[i].profit*(remaining/g[i].weight);
            remaining=0;
        }
    }
    cout<<"Maximum Benefit:"<<" "<<totalBenefit<<" "<<endl;
}
