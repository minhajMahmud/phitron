#include<bits/stdc++.h>
#include<string>
using namespace std;
vector<int> v[1000];
int visited[1000];
int level[1000];
void bfs( int src){
queue<int> q;
q.push(src);
visited[src]=1;
level[src]=0;
while(!q.empty()){
int parent=q.front();
q.pop();
cout<<parent<<endl;
for(int child:v[parent]){
if(visited[child==0]){
    q.push(child);
    visited[child]=1;
    level[child]=level[parent]+1;

}    
}
}
}
int main(){
    int n,e;
    cin>>n>>e;

    while(e--){
        int a,b;
        cin>>a>>b;
       v[a].push_back(b);// undircected a thke b te
       v[b].push_back(a);// b theke a te jete pare

    }
    int src;
    cin>>src;
    memset(visited,0,sizeof(visited));
    memset(level,0,sizeof(level));
    bfs(src);
  for(int i=1;i<=n;i++){
    cout<<i<<" "<<level[i]<<endl;
  }
  return 0;

}