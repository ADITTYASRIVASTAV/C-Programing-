#include<iostream>
#include<vector>
#include<algorithm>
using namespace std; 
int main(){

     //create 2d  array or vector
     int n,m;
     cout<<"enter the row and coloumn..";
     cin>>n>>m;
     vector<vector<int>>matrix(3 ,vector<int>(4,25));
    // for(int i=0; i<3; i++){
    // for(int j=0; j<4; j++)
    // cin>>matrix[i][j];
    // }


       // find number of rows and columns
    //   cout<<"rows="<<matrix.size();
     ////  cout<<endl;
      ////// cout<<"col="<<matrix[0].size();
    //   cout<<endl;

      //usre input..
      for(int i=0; i<n; i++){
      for(int j=0; j<m; j++)
      cin>>matrix[i][j];
      }
      cout<<endl<<endl;
       //cout<<" in row and coloumn.. ";

      //  // print usre input..
       for(int i=0; i<n; i++){
       for(int j=0; j<m; j++)
       cout<<matrix[i][j]<<" ";
       cout<<endl;
       }

    // hoe to define 2d array..
   // vector<vector<int>>matrix..
   //vector<vector<int>>matrix(3,vector<int>4,2)..

    // // find row..
   // row=matrix.size()
   // col=matrix[0]size()


}