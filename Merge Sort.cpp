#include <iostream>
using namespace std;

void Merge(int A[],int l,int mid,int h){
    int i=l;
    int j=mid+1;
    int k=l;
    int temp[20];

    while(i<=mid && j<=h){
        if(A[i]<=A[j]){
            temp[k]=A[i];
            i++;
        }
        else{
            temp[k]=A[j];
            j++;
        }
        k++;
    }

    while(i<=mid){
        temp[k]=A[i];
        i++;
        k++;
    }

    while(j<=h) {
        temp[k]=A[j];
        j++;
        k++;
    }

    for(int p=l;p<=h;p++) {
        A[p]=temp[p];
    }
}
//Divide and Conquer
void MergeSort(int A[],int l,int h){
    if(l<h){
        int mid=(l+h)/2;
        MergeSort(A,l,mid);
        MergeSort(A,mid+1,h);
        Merge(A,l,mid,h);
    }
}

int main(){
    int n;
    cout<<"Enter number of elements:"<<endl;
    cin>>n;

    int A[60];
    cout<<"Enter"<<" "<<n<<" "<<"elements:"<<endl;
    for(int i = 0; i < n; i++){
        cin>>A[i];
    }

    MergeSort(A,0,n-1);

    cout<<"Sorted array:"<<endl;
    for(int i=0;i<n;i++){
        cout<<A[i]<<" ";
    }
    cout<<endl;

    return 0;
}
