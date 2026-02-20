#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    bool flag=false;

    while(!flag){
        cout<<"Enter a positive number:"<<endl;
        cin>>n;

      if(n<=0){
        cout<<"Invalid Input!Please enter a positive number"<<" "<<endl;
      }
       else{
         flag=true;
       }
    }
    cout<<"Fibonacci Series:"<<" "<<endl;
    int a=0,b=1;
    for(int i=1;i<=n;i++){
        cout<<a<<" "<<endl;
        int next=a+b;
        a=b;
        b=next;
    }
    cout<<endl;

     /*for(int i=0;i<n;i++){
        cout<<a<<" "<<endl;
        int next=a+b;
        a=b;
        b=next;
    }*/
}

