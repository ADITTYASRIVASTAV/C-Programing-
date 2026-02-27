#include<iostream>
using namespace std;
int main(){
  //  int arr[]={5,10,3,2,50,80};
     // first sortd the array;
     int arr[]={2,3,5,10,50,80};
     // a-b =45;
    // a=45+b;
     int start =0, end=1, target=45; 
     while(end<6){
        if(arr[end]-arr[start]==target){
            cout<<1;
        
        }
        else if(arr[end]-arr[start]<target)
          end++;
          else
          start++;
     }
     cout<<0;
     //time complexcity >>> o(n2);
}