#include<bits/stdc++.h>
#include<string>

using namespace std;

int main(){
  vector<int>v={1,2,3,4,5,3,2,1,3,4,5,6,8,9,6};
auto it=find(v.begin(),v.end(),3);
  if(it==v.end()){
    cout<<"Not Found"<<endl;
  }
  else{
    cout<<"Found"<<endl;
  }
  return 0;

}