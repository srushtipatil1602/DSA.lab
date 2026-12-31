#include<iostream>
using namespace std;
int main(){
    int arr[100],n;
    cout<<"enter number of elements:";
    cin>>n;
    cout<<"enter array:";
    for(int i; i<n; i++){
        cin>>arr[i];
    }
    cout<<"enter the original array:";
    for(int i; i<n; i++){
        cout<<arr[i]<<" ";
    }
    
    for(int i=0; i<n; i++){
        for(int j=i+1; j<n; j++){
            if(arr[i]==arr[j]){
                cout<<endl<<"Duplicate element is:"<<arr[i];
                break;
            }
        }
    }
    return 0;
}