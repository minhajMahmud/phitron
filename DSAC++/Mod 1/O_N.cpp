#include<bits/stdc++.h>
#include<string>

using namespace std;

int main(){
  int n,s;
  cin>>n;
  int a[n];
  for(int i =0;i<n;i++){
    cin>>a[i];
  }
  s =0;
  for(int i =0;i<n;i++){
    s+=a[i];
  }
    cout<<s<<endl;
  return 0;

}