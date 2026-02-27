#include<iostream>
using namespace std;
int main(){

    // vector is a simple array
   // how to declare
    // vector<datatype>name of datatype. >> i.e
     // vector<int>v;

          
    //  how to insert value in vector 
    // vector<int>v(size of vectoer, initialize)
    // vector<int>v(4,2);  v >> name of vector
    // v[4]={2,2,2,2};

    
    // vector<int>a;
    //  a.pushback(4)
    // a.push_back(8)
    // a.push_back(5)
    // a.push_back(7)
    //a.push_back(2)
    // a[]={4,8,5,7,2}


      // vector<int>v={2,4,6,8,10}
        // v[]={2,4,6,8,10}


       // user input element of array
        // vector<int>v(5)
       //for(int i=0; i<5; i++){
       // cin>>v[i];
      // v[]={3,4,7,13,5}


       // user input size of array
       //int n;
      // cin>>n
       //vector<int>v(n)
       // for(int i =0; i<=n i++)
      // cin>>v[i]


      // in stack data store in serial wise
      // in heap data store in rendom
      // heap can tore large amount of data

      
      // how to remove value frome vector
      //v[]={2,3,4,5,6};
      //v.pop_back(4);  >>> remove 6 in array
      //v.clear() >>> remove all value in array
      // v.erase(v.begin+2);


      // size and cspacity
     // vector<int>v;
     // v.push_back(1)
     //v.push_back(2)
      // v.push_back(10)
     //v.pop_back(10);
      // size = 2
      // capacity =4


       // front, back, at,empty 
       // v[]={1,2,3,4};

       // cout<<v.front(); >>> output = 1
       // cout<<V.back(); >>> output = 4
       // cout<<v.empty(); >>> khali hai to give  output =1
       // khali nahi hai to give output= 0
       // cout<<v.at(0); output >> = 1
       // cout<< v.at(3); output>> =4


           //  iterator in a vector
           // v.begin()
           //v.end()
           //for(auto it= v.begin(); it!=v.end(); it++)
           //cout<<*it<<" ";

           //v.rbegin() >> reversr begin;
            //v.rend()  >> reverse end;

            // v[]={4,6,8,10,12};
            // for(int i=0 i<v.size(); i++)
            // cout<<v.[i];



            // SORTING
// v[]={2,3,1,7,4};
//sort(v.begin(), v.end());  >>> sorted in asscending order
// v[]={1,2,3,4,7};

// sorted in descending order
// sort(v.begin(), v.end, greater<int>())  >>> sorted in descending order


}