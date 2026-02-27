#include<iostream>
using namespace std;
int main(){
             
        int name =1;
        
    int x;
    cout<<"enter the row..";
    cin>>x;

    //row
    for(int r= 1;r<=x;r++){

        //space

        for(int s =1; s<=x-r; s++){
        cout<<"  ";
        }

        //coloum
    
         for(int c= 1;c<= 2*r-1;c++){
        cout<<name<<" ";
        name++;
            
      } 
     
        cout<<endl;
        

    }
   
}