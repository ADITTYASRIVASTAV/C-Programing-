#include<iostream>
using namespace std;
int main(){
    int arr[]={1,0,1,0,1,0};
    int count1 =0;
    int count2 =0;
    for(int i=0; i<=5; i++){
        if(arr[i]==0)
        count1++;
        else
        count2++;
    }

    for(int i=0; i<count1; i++){
        arr[i]=0;
        cout<<arr[i]<<" ";
    }
    for(int i=0; i<count2; i++){
    arr[i]=1;
    cout<<arr[i]<<" ";
    }
   //  time complexcity = o(n)

   // cout<<count1<<endl<<count2
}