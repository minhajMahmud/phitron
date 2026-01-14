#include<bits/stdc++.h>
#include<string>
using namespace std;
 int const N=1e5+5;
    vector<int> adj[N];
    bool vis[N];
   bool pathVis[N];
   bool ans;
void dfs(int parent){
   
vis[parent] =true;
pathVis[parent] =true;
for(int child : adj[parent]){
    if(pathVis[child]){
        ans = true;
    }
    if(!vis[child]){
        dfs(child);
    }
}
//kaj ses
pathVis[parent] =false;
}
int main(){
    
    int n,e;
  
    cin >> n >> e;
    while(e--){
        int a,b;
        cin >> a >> b;
    adj[a].push_back(b);
    
    }
    memset(vis,0,sizeof(vis));
   memset(pathVis,0,sizeof(pathVis));
    for(int i=0 ;i<n;i++){
        if(!vis[i]){
            dfs(i);
        }
    }
    if(ans){
        cout<<"Cyclic";
    }else{
        cout<<"not";
    }
  return 0;

}