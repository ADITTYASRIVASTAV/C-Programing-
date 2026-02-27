#include<iostream>
using namespace std;
int main(){
    int arr[]={3,4,-5,8,-12,7,6,2};
    int maxim=0;
int prifix=0;
for(int i =0; i<8; i++){
    prifix+=arr[i];
    maxim=max(maxim,prifix);
    if(prifix<0)
    prifix==0;
}
}