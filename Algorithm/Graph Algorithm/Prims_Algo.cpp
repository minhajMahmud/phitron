#include<bits/stdc++.h>
#include<string>
using namespace std;
int const N = 100;
vector<pair<int, int>> v[N];
bool visited[N]; 
int dis[N]; 
class cmp {
    public:
    bool operator()(pair<int, int> a, pair<int, int> b) {
 return a.second > b.second; 
    }
};
void prims(int src, int n) {
    priority_queue<pair<int, int>, vector<pair<int, int>>, cmp> pq;
    pq.push({src, 0});
    dis[src] = 0;
    int mstCost = 0; 
    while (!pq.empty()) {
        pair<int, int> parent = pq.top();
        pq.pop();
        int node = parent.first;
        int cost = parent.second;
        if (visited[node]) continue; 
        visited[node] = true;
        mstCost += cost;
        for (auto child : v[node]) {
            int childNode = child.first;
            int childCost = child.second;

            if (!visited[childNode] && childCost < dis[childNode]) {
                dis[childNode] = childCost;
                pq.push({childNode, dis[childNode]});
            }
        }
    }
    cout << "Total cost of MST: " << mstCost << endl;
}
int main() {
    int n, e;
    cin >> n >> e;

    while (e--) {
        int a, b, c;
        cin >> a >> b >> c;
        v[a].push_back({b, c});
        v[b].push_back({a, c});
    }
    for (int i = 0; i < n; i++) {
        dis[i] = INT_MAX;
        visited[i] = false;
    }
    prims(0, n);
    for (int i = 0; i < n; i++) {
        cout << "Minimum edge weight to reach node " << i << " is: " << dis[i] << endl;
    }
    return 0;
}
