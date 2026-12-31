#include<iostream>
using namespace std;
int main(){
    int arr[100],n,pos;
    cout<<"enter numer of elements:";
    cin>>n;
    cout<<"enter array:";
    for(int i; i<n; i++){
        cin>>arr[i];
    }
    cout<<"enter position of the value:";
    cin>>pos;
    for(int i=pos-1; i<n-1; i++){
        arr[i]=arr[i+1];
    }
    n--;
    cout<<"Array after deletaion:";
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}