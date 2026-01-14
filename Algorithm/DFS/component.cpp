#include <bits/stdc++.h>
#include <string>
using namespace std;
const int N = 1e5 + 10;
vector<int> v[N];
bool vis[N];

void dfs(int src) {
  //  cout << src << " ";
    vis[src] = true;
    for (auto child : v[src]) {
        if (!vis[child]) {
            dfs(child);
        }
    }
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
    for (int i = 0; i < n; i++) {
        if (!vis[i]) {
            dfs(i);
            cnt++;
        }
    }
    cout << "Components: " << cnt << endl;


    return 0;
}
