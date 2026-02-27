#include<iostream>
#include<vector>
using namespace std;
int main(){

string s;
s="is2 sentence4 this1 a3 ";
        vector<string>ans(10);
        string temp;  // use to add sentence
        int count=0,index=0;
        while(index<s.size()){
            if(s[index]==' ')
            {
                 int pos=temp[temp.size()-1]-'0';  // add sentence
                 temp.pop_back();
                 ans[pos]=temp;
                 temp.clear();  // last digit delet
                 count++;

            }
            else
            temp+=s[index];
            index++;
        }


            //  use to at last no spase is use;
           int pos=temp[temp.size()-1]-'0';
                 temp.pop_back();
                 ans[pos]=temp;
                 temp.clear();
                 count++;
                     

                     for(int i=1; i<=count; i++){  // count declare how  many sentence

                        temp+=ans[i];
                        temp+=' ';   // use to add space in sentence
                     }
                     temp.pop_back();

                     cout<<temp;
                    

}