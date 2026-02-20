#include<iostream>
using namespace std;
void bubbleSort(int arr[],int n){
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-1-i;j++){
            if(arr[j]>arr[j+1]){
                int temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    }
}
int main(){
    int n;
    cout<<"Enter the number of elements:"<<" "<<endl;
    cin>>n;
    int arr[20];
    cout<<"Enter"<<" "<<n<<" "<<"elements:"<<" "<<endl;
    for(int i=0;i<n;i++){
       cout<<"Element:"<<i+1<<" "<<endl;
       cin>>arr[i];
    }
    bubbleSort(arr,n);
    cout<<"Sorted array in ascending order:"<<endl;
    for(int i=0;i<n;i++){
       cout<<arr[i]<<" ";
    }
    cout<<endl;
}


