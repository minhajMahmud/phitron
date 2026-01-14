#include<bits/stdc++.h>
#include<string>
using namespace std;
int main(){
    int n,e;
    cin >> n >> e;
    vector<pair<int,int> >v; //vector e pair rakhce r pair er mdde int int rakhce
    while(e--){
        int a,b;
        cin >> a >> b;
        v.push_back({a,b}); //echara make_pair function use kra jai
    }
    for(int i=0;i<v.size();i++){
        cout<<v[i].first<<" "<<v[i].second<<endl;
    }
  return 0;

}