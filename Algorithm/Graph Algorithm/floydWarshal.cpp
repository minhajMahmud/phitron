#include<bits/stdc++.h>
#define ll long long int;
#include<string>
using namespace std;
int main(){
    int n,e;
    cin >> n >> e;
    ll adj[n][n];
    for(int i = 0; i < n;i++){
        for(int j = 0; j <n;j++){
            adj[i][j] = INT_MAX;
            if(i==j){
                adj[i][j] =0;
            }
        }
    }
    while(e--){
        int a,b,c;
        cin >> a >> b >> c ;
        adj[a][b]=c;
    }
    cout<<"before"<<endl;
    for(int k=0; k<n;k++){
        for(int i=0; i<n;i++){
           for(int j=0; j<n; j++){
            if(adj[i][k]+adj[k][j]<=adj[i][j]){
                adj[i][j]=adj[i][k]+adj[k][j];
            }
           } 
        }
    }
    cout<<"after"<<endl;
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
        if(adj[i][j]==INT_MAX){
            cout<<"inf";
        }else{
            cout<<adj[i][j]<<" ";

        }cout<<endl;
    }
    }
    //looop for cycle detection
    for(int i=0;i<n;i++){
        if(adj[i][i]<0){
            cout<<"Cycle detect"<<endl;
            break;
        }
    }
  return 0;

}