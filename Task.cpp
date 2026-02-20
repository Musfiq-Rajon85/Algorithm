#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the Factorial Numbers:"<<" "<<endl;
    cin>>n;
    if(n<0){
        cout<<"Invalid Number"<<" "<<endl;
    }
    else if(n==0){
            cout<<"Factorial Number is 1"<<" "<<endl;
    }
    else{
    int product=1;
    for(int i=1;i<=n;i++){
        product=product*i;
    }
    cout<<"Factorial Number is:"<<" "<<product<<endl;
    }

}
