#include<iostream>
using namespace std;
int main(){

// 0   1  2  3  5  8  13  21  34  55  89  144  233...
//   1  2   3   4  5  6  7   8   9  10   11  12  13   14    


    int n1=0,n2=1,n3 =0,i,number;
    cout<<"enter the number :";
    cin>>number;
   
    for( i= 1; i<=number; i++){
        
    cout<<n3<< "\t";
         n3 = n1 + n2;
        n1=n2;
        n2=n3;
    
    }
    return 0;

}