#include<iostream>
using namespace std;

// char convert(char name){
//     char ans = name -'a' +'A';
//     return ans;

// }

char convert(char big){
    char ans = big-'A' +'a';
    cout<<ans;
}


int main(){
   // char name;
    char big;
   // cout<<"enter the small letter.";
    //cin>>name;
    cout<<"enter the big latter";
    cin>>big;
   // cout<<convert(name);
    cout<<endl;
   cout<<convert(big);
}
