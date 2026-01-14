#include<bits/stdc++.h>
#include<string>

using namespace std;
class Freq{
    public:
    char value;
    int count;
};
//bool cmp(Freq a,Freq b)

int main(){
  string s;
  cin>>s;
Freq f[26];
    for(int i=0;i<26;i++){
        f[i].value=char(i+'a');
        f[i].count=0;
    }
    for(char c:s){
        f[c-'a'].count++;
    }
    for(int i=0;i<26;i++){
        if(f[i].count!=0){
        cout<<f[i].value<<" "<<f[i].count<<" "<<endl;
    }
    }
  return 0;

}