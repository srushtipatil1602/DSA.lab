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
int start=0,end=n-1;
while(start<end)
{
    int temp=arr[start];
    arr[start]=arr[end];
    arr[end]=temp;
    start++;
    end--;
}
cout<<endl<<"enter reversed array:";
for(int i; i<n; i++){
    cout<<arr[i]<<" ";
}
return 0;
}