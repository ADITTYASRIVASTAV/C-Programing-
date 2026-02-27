#include<iostream>
#include<vector>
using namespace std;
int main(){
    int arr[]= {6,4,5,-3,2,8};
      // prifix SUM
    vector<int>prifix(6);
    prifix[0]=arr[0];
    for(int i=1; i<6; i++){
    prifix[i]=prifix[i-1]+arr[i];
    }
    // SUFFIX SUM;
    vector<int>suffix(6);
    suffix[5]=arr[5];
    for(int j=5; j>=0; j--){
        suffix[i]=suffix[i-1]+suffix[i];
    }
}