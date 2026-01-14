#include <bits/stdc++.h>
using namespace std;

vector<int> v[1000];
int visited[1000];
int level[1000];
int parent[1000];

void bfs(int src) {
    queue<int> q;
    q.push(src);
    visited[src] = 1;
    level[src] = 0;
    parent[src] = -1;

    while (!q.empty()) {
        int current = q.front();
        q.pop();

        for (int child : v[current]) {
            if (!visited[child]) {
                q.push(child);
                visited[child] = 1;
                level[child] = level[current] + 1;
                parent[child] = current;
            }
        }
    }
}

int main() {
    int n, e;
    cin >> n >> e;

    while (e--) {
        int a, b;
        cin >> a >> b;
        v[a].push_back(b);
        v[b].push_back(a);
    }

    int src, des;
    cin >> src >> des;

    memset(visited, 0, sizeof(visited));
    memset(level, -1, sizeof(level));
    memset(parent, -1, sizeof(parent));

    bfs(src);
    int x=des;
    vector<int> path;
    while(x!=-1){
        path.push_back(x);
        cout<<x<<" ";
        x=parent[x];
    }
    reverse(path.begin(),path.end());
    for(int val: path){
        cout<<val<<" ";
   
    }
    return 0;
}
