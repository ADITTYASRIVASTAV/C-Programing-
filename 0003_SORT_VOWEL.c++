#include<iostream>
#include<vector>
using namespace std;
int main(){

    string s="leetcode";
    // select the vowel
    // sort the vowel
    // insert the vowel at right position
       
       vector<int>lower(26,0);
       vector<int>upper(26,0);
       for(int i=0; i<s.size(); i++){
        if(s[i]=='a' || s[i]=='e' || s[i]=='i' || s[i]=='o' || s[i]=='u') {
        lower[s[i]-'a']++;
        s[i]='#';
        }
        else if (
            s[i]=='A' || s[i]=='E'|| s[i]=='O' || s[i]=='I' ||  s[i]== 'U'
        )
        upper[s[i]-'A']++;
        s[i]='#';
       }
          
          string ans;
            
            for(int i=0; i<26; i++){   // upper case
               char c= 'A'+i;
                 
                 while(upper[i]){
                    ans+=c;
                    upper[i]--;
                 }
            }
                
                 // lower case
                  for(int i=0; i<26; i++){
                    char c='a'+i;
                    while(lower[i]){
                        ans+=c;
                        lower[i]--;
                    }
                  }

                  // ans=EOee
                  
                        int second=0;
                        int first=0;
                   while(ans[second]<ans.size()){
                    if(s[first]=='#')
                    {
                        s[first]=ans[second];
                        second++;
                                      }
                                      first++;
                   }
                    cout<<s;
                    
}