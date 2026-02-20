#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number of elements:"<<" "<<endl;
    cin>>n;
    int arr[20];
    cout<<"Enter"<<" "<<n<<"the elements:"<<" "<<endl;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int value;
    cout<<"Which value you want to search:"<<endl;
    cin>>value;
    int first=0;
    int last=n-1;
    int middle;
    bool found=false;
    while(first<=last){
        middle=first+last/2;
        if(arr[middle]==value){
            found=true;
            cout<<"Value"<<" "<<value<<" "<<"found at index"<<middle<<endl;
            break;
        }
        else if(value>arr[middle]){
            first=middle+1;
        }
        else{
            last=middle-1;
        }
        if(!found){
            cout<<"Value"<<value<<"not find in the array"<<endl;
        }

    }
}










