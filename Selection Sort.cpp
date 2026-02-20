#include<bits/stdc++.h>
using namespace std;
int main(){
    /*int arr[]={24,20,14,61,42,35};
    int n=sizeof(arr)/sizeof(arr[0]);*/
    int min=0;
    int n;
    cout<<"Enter the number of elements:"<<" "<<endl;
    cin>>n;
    //Declare array with maximum size
    int arr[50];
    cout<<"Enter"<<" "<<n<<" "<<"elements:"<<" "<<endl;
    for(int i=0;i<n;i++){
       cout<<"Element:"<<i+1<<" "<<endl;
       cin>>arr[i];
    }

    //Selection Sort
    for(int i=0;i<n;i++){
        min=i;
        for(int j=i+1;j<n;j++){
            if(arr[j]<arr[min]){
                min=j;
            }
        }
        if(min!=i){
           int temp=arr[min];
           arr[min]=arr[i];
           arr[i]=temp;
        }
    }
    cout<<"Sorted array in ascending order:"<<endl;
    for(int i=0;i<n;i++){
       cout<<arr[i]<<" ";
    }
    cout<<endl;
}

