#include<iostream>
using namespace std;
int main(){
    // array is sorted apply binary search
    int arr[1000];
    int n;
    cout<<"enter the size of array..";
    cin>>n;
    cout<<"enter the element  of array..";
    for(int i=0; i<=n;i++)
    cin>>arr[i];
    int start=0,end=-1,ans,mid,target;
    while(start<=end){
    mid =start+(end-start)/2;
    if(arr[mid]==target){
        ans=mid;
        break;
    }
        else if(arr[mid]>target){
            end=mid-1;
        }
        else {
            ans=mid;
            start =mid+1;   
        }
    


    }
}