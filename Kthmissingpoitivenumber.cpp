#include<iostream>
using namespace std;
int main(){
    int arr[6]={2,3,4,7,11,12};
    int target;
    int start=0, end=5, mid , ans;
    while(start<=end){
        mid=start+(end-start)/2;
        if(arr[mid]==target)
        ans=target;
        // arr[mid]-mid-1 use for generate value for missing number index ;
        else if(arr[mid]-mid-1>target){
            ans=target;

            end=mid-1;
        }
        else
        start=mid+1;
        return ans+k; 
    }
}