#include<iostream>
#include<vector>
using namespace std;
int main(){
    string s="aaAAbbbBBFFffGG";
    
    vector<int>lower(26,0);
    vector<int>upper(26,0);
     for(int i=0; i<s.size()-1; i++){
        if(s[i]>='a')
        lower[s[i]-'a']++;
        else
        upper[s[i]-'A']++;
     }
     bool odd=0;
     int count=0;
     for(int i=0; i<26; i++){
        if(lower[i]%2==0)  // even 
        count+=lower[i];
        else
        count+=lower[i]-1;  // odd
        odd=1;
        if(upper[i]%2==0)  // even
        count+= upper[i];
        else
        count+=upper[i]-1;  //odd
        odd=1;


     }
     return count+odd;
}
