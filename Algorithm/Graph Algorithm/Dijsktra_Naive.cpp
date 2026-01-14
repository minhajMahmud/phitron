#include<bits/stdc++.h>
#include<string>
using namespace std;
 int const N=100;
vector<pair<int,int> >v[N];
int dis[N];
void dijsktra(int src){
    queue<pair<int,int> >q;
    q.push({src,0});
    dis[src]=0;
    while(!q.empty()){
        pair<int,int> parent=q.front();
        q.pop();
        int node=parent.first;
        int cost=parent.second;
        for(auto  child :v[node]){
            int childNode=child.first;
             int childCost=child.second;
             if(cost+childNode<dis[childNode])
{
    dis[childNode]=cost+childNode;
    q.push({childNode,dis[childNode]});
}        
}
      
}
}
int main(){
    int n,e;
    cin >> n >> e;
while(e--){
    int a,b,c;
    cin>>a>>b>>c;
    v[a].push_back({b,c});
    v[a].push_back({a,c});
}
//memset(dis,INT_MAX,sizeof(vector<pair<int,int> >));
for(int i=0;i<n;i++){
    dis[i]=INT_MAX;
}
dijsktra(0);
for(int i=0;i<n;i++){
cout<<" "<<dis[i]<<endl;
}
  return 0;

}