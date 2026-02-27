#include<iostream>
using namespace std;
int main(){
    char name ='a';
    int x;
    cout<<"enter the row..";
    cin>>x;

    //row
    for(int r=1 ; r<=x; r++){

        //space

        for(int s=1; s<=x-r; s++){
            cout<<"  ";

        }
        
        //column 1 to row
        for(int c =1; c<=r; c++) 
        cout<<name<<" ";

        // columnrow to 1
        for(int col = r-1; col>=1; col--)
        cout<<name<<" ";
     cout<<endl;
     name++;
        
        }
    return 0;


}