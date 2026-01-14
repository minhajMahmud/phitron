#include <bits/stdc++.h>
#include <string>
using namespace std;
const int N = 1e5 + 10;
vector<int> v[N];
bool vis[N];

int dfs(int src) {
    cout << src << " ";
    vis[src] = true;
    int nodeCount=1;
    for (auto child : v[src]) {
        if (!vis[child]) {
          nodeCount+= dfs(child);
         
        }
    }
    return nodeCount;
}

int main() {
    int n, e;
    cin >> n >> e;
    for (int i = 0; i < e; i++) {
        int a, b;
        cin >> a >> b;
        v[a].push_back(b);
        v[b].push_back(a);
    }

    memset(vis, 0, sizeof(vis));
    int cnt = 0;
    vector<int> ans;
    for (int i = 0; i < n; i++) {
        if (!vis[i]) {
        int nodeCounts =    dfs(i);
        ans.push_back(nodeCounts);
        }
    }
    sort(ans.begin(),ans.end());
    cout << "Components: " << endl;
    for(int i =0;i<ans.size();i++){
        //reverse(ans.begin(),ans.end());
        cout<<ans[i]<<endl;
        
    }


    return 0;
}
