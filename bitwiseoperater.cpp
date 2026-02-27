#include<iostream>
using namespace std;
int main(){
    
 int n;
cout<<"enter the number n..";
  cin>>n;
// for(int i = 1; i<=n; i++)
// cout<<i<<endl;


 int i =1; 
// while(i <=n){`````
// cout<<i<<" ";
// i++;
// }

// table

// while(i<=10){
//     cout<<n*i;
//     cout<<endl;
//     i++;

//}

//factor

while(i<=n){
if(n%i == 0)
cout<<i<<" ";

i++;
}



}