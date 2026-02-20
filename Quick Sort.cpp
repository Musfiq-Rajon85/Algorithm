#include<iostream>
using namespace std;

int boundary(int A[],int low,int high){
    int pivot=A[low];
    int i=low+1;
    int j=high;

    while(true){
        while(i<=high && A[i]<=pivot){
            i++;
        }
        while(j>=low && A[j]>=pivot){
            j--;
        }
        if(i<j){
            swap(A[i],A[j]);
        }
        else{
            break;
        }
    }
    swap(A[low],A[j]);
    return j;
}
void quickSort(int A[],int low,int high){
    if(low<high){
        int p=boundary(A,low,high);
        quickSort(A,low,p-1);
        quickSort(A,p+1,high);
    }
}

int main(){
    int n;
    cout<<"Enter number of elements:"<<endl;
    cin>>n;

    int A[50];
    cout<<"Enter"<<" "<<n<<" "<<"elements:";
    for(int i = 0;i<n;i++) {
        cin>>A[i];
    }

    quickSort(A,0,n - 1);

    cout<< "Sorted array: ";
    for(int i = 0; i < n; i++) {
        cout<< A[i]<<" ";
    }
    cout<< endl;
}
