#include<bits/stdc++.h>
#include<string>
using namespace std;
vector<int> v[1000];
int visited[1000];
void bfs( int src){
queue<int> q;
q.push(src);// first queue te push 

visited[src]=1;//then visted
while(!q.empty()){
int parent=q.front();
q.pop();
cout<<parent<<endl;
for(int child:v[parent]){// if child is not visited previously then push it into `queue
if(visited[child==0]){ 
    q.push(child);
    visited[child]=1;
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
    bfs(src);
  return 0;

}