#include<iostream>
using namespace std;
int main(){
   // int arr[8] = {0,1,1,2,3,5,8,13,21,34,55}
    int n ;
    cout<<"enter the number..";
    cin>>n;
    int arr[1000];
    arr[0]=0;
    arr[1]=1;
    for(int i =2; i<=n-1; i++)
      arr[i] = arr[i-1] + arr[i-2];
      cout<<arr[n-1]<<" ";

    

}
