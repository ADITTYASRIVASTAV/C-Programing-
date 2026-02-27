#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
int main(){

     // roman to integer
    //   1248 - mccxlvii
    //   523 - dxxii
    string s;
    int n;
    while(n>=1000){
       s=s+'M';
       n=n-1000;
    }
     while(n>=900){
      s= s+'XM';
      n=n-900;
     }
}
