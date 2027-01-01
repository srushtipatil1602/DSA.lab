#include<iostream>
using namespace std;
int main(){
    int arr[100],n,count1=0,count2=0;
    cout<<"enter number of elements:";
    cin>>n;
    cout<<"array elements:";
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    for(int i=0; i<n; i++){
        if(arr[i]%2==0){
            count1++;
        }
        else{
            count2++;
        }
    }
    cout<<"count for even numbers:"<<count1<<endl;
    cout<<"count for odd numbers:"<<count2;
    return 0;
}