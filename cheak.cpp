#include<iostream>
#include<math.h>
using namespace std;
int countdigit(int n){
    int count =0;
    while(n){
    count++;
    n=n/10;
    }
    return count;
}
int main(){
    int num;
    cout<<"enter number";
    cin>>num;
    cout<<countdigit(num);
}