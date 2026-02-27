#include<iostream>
using namespace std;
int main(){
    int age;
    cout<<"enter the age";
    cin>>age;
    if(age<18)
    cout<<" not eligibel for job";
    else if(age>=18 && age<=54)
    cout<<"eligibel for job";
     else if(age>=55 && age<=57)
    cout<<"reteirment soon";
     else if(age>57)
    cout<<"ready for reteirment";
    return 0;

}