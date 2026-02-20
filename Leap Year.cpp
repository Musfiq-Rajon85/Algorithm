#include<iostream>
using namespace std;
int main(){
    int year;
    cout<<"Enter the year"<<" "<<endl;
    cin>>year;
    if(year%4==0 && year%100!=0 || year%400==0){
        cout<<"Is a Leap Year"<<year<<" "<<endl;
    }
    else{
        cout<<"Is not a Leap Year"<<year<<" "<<endl;
    }

}

