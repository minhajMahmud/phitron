#include<bits/stdc++.h>
#include<string>

using namespace std;

int main(){
  vector<int> v;
  cout<<v.capacity()<<endl;
  v.push_back(1);
  v.push_back(2);
  v.push_back(3);
 // v.clear();
 v.resize(2);
 for(int i=0; i<v.size(); i++){
   cout<<v[i]<<endl;
 } 

  cout<<v[0]   <<endl;  
  return 0;

}