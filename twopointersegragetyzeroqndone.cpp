#include<iostream>
using namespace std;
int main(){
    int arr[]={1,0,1,0,1,0};
    int start=0;
    int end=5;
    while(start<=end){
        if(arr[start]==0)
        start++;
        else{
        if(arr[end]==0){
            swap(arr[start],arr[end]);
            start++;
            end--;
        }
            else
            end--;
              }
              

}
 // time complexcity == o(n);
}