#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    
    // lower case  {a,b,c,d,e,f,g,h,i,j,k,l,m,n,o,p,q,r,s,t,u,v,w,x,y,z}
    // upper case {A,B,C,D,E,F,G,H,I,J,K,L,MJ,N,O,P,Q,R,S,T,U,V,W,X,Y,Z};
       // a=0, b=1, c=2, d=3, e=4.. and so on;
          
           string s="the quick brown fox jumpsi  over the lazy dog";
          vector<bool>arr(26,0);
          for(int i=0; i<s.size(); i++)
          {
            int index =s[i]-'a';
            arr[index]=1;
          }
          for(int i=0; i<26; i++)
    {
        if(arr[i]==1)
        return 1;
    }
    return 0;
}
   