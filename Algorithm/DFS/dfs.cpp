#include<bits/stdc++.h>
#include<string>
using namespace std;
const int N =1e5+10;
vector<int> v[N];
bool vis[N];
void dfs(int src){
    cout<<src<<" ";
    vis[src]=1;
    for(auto child:v[src]){
        if(!vis[child]){
            dfs(child); 
        }
}
}
int main(){
    int n,e;
    cin >> n >> e;
    for(int i=0;i<e;i++){
    int a,b;
    cin>>a>>b;
    v[a].push_back(b);

    }
        memset(vis,0,sizeof(vis));

  return 0;

}