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
    int item;
    cout<<"Enter the item you want to search:"<<" "<<endl;
    cin>>item;
    bool found=false;
    int position=-1;
    for(int i=0;i<n;i++){
        if(arr[i]==item){
            found=true;
           position=i;
           break;
        }
    }
         if(found){
           cout<<"Found:true"<<endl;
         }
          else{
            cout<<"Found:false"<<endl;
        }
}



