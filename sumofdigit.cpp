#include<iostream>
using namespace std;
int main(){
    int num;
    cout<<"enter the number..";
    cin>>num;

    // to give add in single digit

    while (num>9){

      int ans = 0, rem;

    while ( num!=0){
       
        //remainder

        rem = num % 10;

        //qoutatio

        num = num/10;
        

        //answer

        ans = ans + rem;

    }
    num = ans;
    cout<<endl;
    cout<<"total sum of digit..."<<ans;
    }
}