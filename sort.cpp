
#include<iostream>
using namespace std;
int main()
{
    int arr[20],n,temp;
    cout<<"Enter no of array elements :";
    cin>>n;
    cout<<"Enter array elements:";
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
   for(int i = 0; i < n; i++)
{
    for(int j = i + 1; j < n; j++)
    {
        if(arr[i] > arr[j])
        {
            temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
        }
    }
}
cout << "Array in ascending order: ";

for(int i = 0; i < n; i++)
{
    cout << arr[i] << " ";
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
cout<<endl<<"Descending order : ";
for(int m=0;m<n;m++)
{
    cout<<arr[m]<<" ";
}
return 0;

}