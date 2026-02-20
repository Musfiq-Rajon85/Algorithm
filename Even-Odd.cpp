#include <bits/stdc++.h>
using namespace std;
int main(){
    double n;
    cin>>n;
    //int num= if(n-floor(n)>0)? 1:0;
    if(n-floor(n)>0){
        cout<<"Try Integer Number"<<endl;
    }
    else{
        if(int(n)%2==0){
            cout<<"Even"<<endl;
        }
        else{
            cout<<"Odd"<<endl;
        }
    }

}
