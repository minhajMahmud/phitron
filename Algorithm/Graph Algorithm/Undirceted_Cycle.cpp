#include<bits/stdc++.h>
#include<string>
using namespace std;
int const N=1e5+5;
    vector<int> adj[N];
    int parentArray[N];
    bool vis[N];
    bool ans;
void bfs(int s){
    queue<int> q;
    q.push(s);
    vis[s]=true;
    while(!q.empty()){
        int parent=q.front();
        q.pop();
        for(int child :adj [parent] ){
            if((vis[child])&&(parentArray[parent]!=child)){
                ans=true;
            }
            if(!vis[child]){
                vis[child]=true;
                parentArray[child]=parent;
                q.push(child);
            }
        }
    }

}
int main(){
    
    int n,e;
  
    cin >> n >> e;
    while(e--){
        int a,b;
        cin >> a >> b;
    adj[a].push_back(b);
    adj[b].push_back(a);
    }
    memset(vis,0,sizeof(vis));
    memset(parentArray,-1,sizeof(parentArray));
    ans=false;
    for(int i=0 ;i<n;i++){
        if(!vis[i]){
            bfs(i);
        }
    }
    if(ans){
        cout<<"Cyclic";
    }else{
        cout<<"not";
    }
  return 0;

}