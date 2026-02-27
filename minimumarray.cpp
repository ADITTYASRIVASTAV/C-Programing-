#include<iostream>
using namespace std;
int main(){
    int arr[5] = {5,2,3,4,2};
    int ans =INT_MIN;
    for(int i =0; i<5; i++){
        if(arr[i]>ans)
        cout<<ans;
    }

}
