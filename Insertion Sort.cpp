#include<bits/stdc++.h>
using namespace std;
int main(){
    /*int arr[]={24,20,14,61,42,35};
    int n=sizeof(arr)/sizeof(arr[0]);*/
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

    //Insertion Sort
    for(int i=1;i<n;i++){
        int key=arr[i];
        int j;
       for(j=i-1;j>=0;j--){
        if(arr[j]>key){
            arr[j+1]=arr[j];
        }
         else{
            break;
         }
       }
       arr[j+1]=key;
    }
    cout<<"Sorted array in ascending order:"<<endl;
    for(int i=0;i<n;i++){
       cout<<arr[i]<<" ";
    }
    cout<<endl;
}

