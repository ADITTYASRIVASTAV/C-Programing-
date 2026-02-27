#include<iostream>
using namespace std;
int main(){
    int arr[]= {3,7,8,11,25};
    int target = 56;
    int start =0,end=4;
    while(start<end){
        if(arr[start]*arr[end]==target){
            cout<<1;
        }
        else if(arr[start]*arr[end]>target){
            end--;
        }
        else
        start ++;
    }
}