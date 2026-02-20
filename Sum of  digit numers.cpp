#include<iostream>
using namespace std;
int main(){
    int number;
    int sum=0;
    cout<<"Enter the numbers:"<<" "<<endl;
    cin>>number;
    int temp=number;
    while(number!=0){
        int digit=number%10;
        sum=sum+digit;
        number=number/10;
    }

    cout<<"Sum of digits of"<<" "<<temp<<" "<<"is:"<<" "<<sum<<endl;
}
