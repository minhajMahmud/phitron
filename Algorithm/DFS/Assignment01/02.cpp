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
        adjList[b].push_back(a);
    }
    int Q;
    cin >> Q;
    while(Q--){
        int X;
        cin >> X;
        if(adjList[X].empty()){
cout<<-1<<endl;
            
        }else{
            sort(adjList[X].begin(), adjList[X].end());
            reverse(adjList[X].begin(), adjList[X].end());
            for(int node : adjList[X]){
                cout << node << " ";
        }
        cout << endl;
    }
    }
    return 0;
}
