#include<iostream>
using namespace std;
int main(){
    // reverse each row of matrix..
    int arr[3][4]={5,4,3,0,1,2,6,8,4,9,3,2};
    for(int i=0; i<3; i++){

    
 
     int start=0,end=3;
     while(start<end){
        swap(arr[i][start],arr[i][end]);
    //    int t;
    //    t=arr[i][start];
    //   arr[i][start]=arr[i][end];
    //   arr[i][end]=t;
    //   start++,end--;
     
     }
        cout<<arr[i][start]<<" "<<arr[i][end]<<" ";
    }
    
  
}