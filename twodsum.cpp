#include<iostream>
using namespace std;
int main(){
    int sum =0, index=-1, total;
    int arr[4][3]={5,4,6,9,8,7,2,3,10,11,4,9};
    for(int row =0; row<4; row++){
    
    for(int col=0; col<3; col++)
    total+=arr[row][col];
    if(sum<total)
    {
        sum= total;
        index=row;
    }
    }
    cout<<index;

}