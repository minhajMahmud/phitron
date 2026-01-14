#include<bits/stdc++.h>
#include<string>

using namespace std;
// string reverse(string s){
//     reverse(s.begin(),s.end());
//     return s;
// }
void print(stringstream &ss){
    string word;
    if(ss>>word){
        print(ss);
        cout<<word<<endl;
    }
}
int main(){
  
    string s;
    getline(cin,s);
    stringstream ss(s);
    print(ss);
    string word;
    while(ss>>word){
        cout<<reverse(word);
    }
  return 0;

}