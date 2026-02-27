#include<iostream>
using namespance std;
int main(){
    in x =7;
    int index =-1;
    int arr[5] = {3,4,5,6,7};
    for(int i =0; i<=5; i++){
        if(arr[i]==x){
            int index =arr[i];
            break;
        }

    }
    cout<<index;
}