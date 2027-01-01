#include<iostream>
using namespace std;
int main(){
    int a[100],b[100],n1,n2;
    cout<<"enter no. of elements of array:";
    cin>>n1;
    cout<<"enter no. of elements of array:";
    cin>>n2;
    cout<<"enter both array:";
    cout<<"Array a is:";
    for(int j=0; j<n1; j++){
        cin>>a[j];
    }
    cout<<"Array b is:";
    for(int i=0; i<n2; i++){
        cin>>b[i];
    }
    cout<<"merging two array:";
    int c[100];
    for(int i=0; i<n1; i++){
        c[i]=a[i];
    }
    for(int i=0; i<n2; i++){
        c[n2+i]=b[i];

    }
    cout<<"Merged array is:";
for(int i=0; i<n1+n2; i++){
    cout<<c[i]<<" ";
}
   
    return 0;
}