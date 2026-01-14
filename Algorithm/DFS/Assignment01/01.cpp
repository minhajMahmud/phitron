#include<bits/stdc++.h>
#include<string>
using namespace std;
int main(){
    int n, m;
    cin >> n >> m;
    vector<vector<int>> adjList(n);
    for(int i = 0; i < m; i++){
        int a, b;
        cin >> a >> b;
        adjList[a].push_back(b);
    }
    int Q;
    cin >> Q;
    while(Q--){
        int src, des;
        cin >> src >> des;
        if(adjList[src].empty()){
cout<<"NO"<<endl;
            continue;
        }
        bool res = false;
        for(int node : adjList[src]){
            if (node == des){
                res = true;
                break;
            }
        }
        if(src==des||res){
            cout << "YES" << endl;  
        }else{
            cout << "NO" << endl;
        }
    }
    return 0;
}
