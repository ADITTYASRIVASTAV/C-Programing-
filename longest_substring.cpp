#include<iostream>
#include<vector>
using namespace std;
int main(){
  // string s="ababc";

    //  1 length= a b a  b c
    //  2 length= ab ba ab back_insert_iterator
    //  3 length= aba bab abc 
    //  4 length= abab babc 
    //  5 length= ababc 
     
      string s="abcdecbeadf";
       vector<bool>count(256,0);
       int first=0;
       int second=0;
       int length=0;
       while(second<s.size()){
        while(count[s[second]]){
            count[s[first]]=0;
            first++;

        }
        count[s[second]]=1;
        length=max(length,second-first);
        second++;
       }
       
 // time complexcity =O(n)
}