#include<iostream>
using namespace std;
int main(){
    int x;
    cout<<"enter the row..x";
    cin>>x;

    //row
    for(int r= 1; r<=x; r++){

        //space
    for(int s =1; s<=x-r; s++)
    cout<<"  ";

    //character

    char name = 'a';
     for(int c= 1; c<=r; c++){
        cout<<name<<" ";
            name++;
        
    }
    cout<<endl;
    }
}