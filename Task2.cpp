#include<iostream>
using namespace std;
int main(){
    int a,b,c;
    cout<<"Enter the first number:"<<" "<<endl;
    cin>>a;
    cout<<"Enter the Second number:"<<" "<<endl;
    cin>>b;
    cout<<"Enter the third number:"<<" "<<endl;
    cin>>c;
    if(a>=b&&a>=c){
        cout<<"Largest Number is:"<<" "<<a<<endl;
    }
    else if(b>=c){
        cout<<"Largest Number is:"<<" "<<b<<endl;
    }
    else{
        cout<<"Largest Number is:"<<" "<<c<<endl;
    }


}

