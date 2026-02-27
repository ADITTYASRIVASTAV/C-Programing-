#include<iostream>
using namespace std;
binarysearch(int arr[], int n, int target){
    int start =0, end =n-1, mid;
    while(start<=end){
        mid = (end+start)/2;
        if (arr[mid]==target)
        return mid;
        // mid <target
        else if(arr[mid]<target)
        end = mid-1;
        else
        start = mid+1;
    }
    return -1;
}
int main(){
    int arr[1000];
    int n;
    cout<<"enter the size of array..";
    cin>>n;
    cout<<"enter the element..";
    for(int i=0; i<n; i++)
    cin>>arr[i];
    int target;
    cout<<"enter the target..";
    cin>>target;
    cout<<binarysearch(arr, n,target);
    return 0;
}