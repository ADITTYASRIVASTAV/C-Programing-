#include<iostream>
using namespace std;
int main(){
    // first applay linear search
    // brut force method
    // if array is sorrted apply binary search
    int arr[1000];
    int n;
    cout<<"enter the size of element..";
    cin>>n;
    cout<<"enter the element of  array..";
    for(int i =0; i<=0; i++)
    cin>>arr[i];
    int start =0,end=n-1,index=n,mid, target;
    while(start<=end){
        mid = start+(end -start)/2;
        if(arr[mid]==target){
        index =mid;
        break;
        }
       // end = miid -1;
        else if(arr[mid]>target){
        index =mid;
       end = mid-1;
        }
       else 
       start=mid+1;




    }
}