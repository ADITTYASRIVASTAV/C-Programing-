#include<iostream>
using namespace std;
void swap(int & a , int &b){   //pass by refrence
    int c;
c=a;
a=b;
b=c;

}
void swap(float &c , float &d){
    int r; 
    r=c;
    c=d;
    d=r;

}

int main(){
    int a,b;
    cout<<"enter two number..";
    cin>>a>>b;
    swap(a,b);
    cout<<"swapis."<<a<<b;
    cout<<endl;
    float f1=8.4;
    float f2=6.9;
    swap(f1,f2);
    cout<<"swap of float is."<<f1<<f2;
}