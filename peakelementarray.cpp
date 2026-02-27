#include<iostream>
using namespace std;
peakelement(int n,int arr[]){
    int start=0,end=n-1,mid;
    while(start<=end){
        mid=end+(start-end)/2;
        // peak element
        if(arr[mid]>arr[mid-1] && arr[mid]>arr[mid+1]){
            return mid;
            }
            else if(arr[mid]>arr[mid+1]){
                end =mid-1;
            }
            else
            start=mid+1;

    }
}
int main(){
    int arr[1000];
    int n;
    cout<<"enter the size of array..";
    cin>>n;
    cout<<"enter the element of array..";
    for(int i=0; i<=n; i++)
    cin>>arr[i];
    cout<<peakelement(arr,n);
    return 0;
}