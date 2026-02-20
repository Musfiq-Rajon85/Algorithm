#include<iostream>
using namespace std;
double cube(double numb){
    return numb*numb*numb;
}
int main(){
    double number;
    cout<<"Enter the cube of a numbers:"<<" "<<endl;
    cin>>number;
    double result=cube(number);
    cout<<"Cube of"<<number<<" number is"<<result<<endl;

}
