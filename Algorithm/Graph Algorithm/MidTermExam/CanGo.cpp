#include <bits/stdc++.h>
using namespace std;

const int N = 100005;
vector<pair<int, int>> adj[N];
int dis[N];

void dijkstra(int src,int n) {
    
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
    fill(dis, dis + n + 1, INT_MAX); 
    pq.push({0, src});
    dis[src] = 0;

    while (!pq.empty()) {
        int node = pq.top().second;
        int nodeDist = pq.top().first;
        pq.pop();

       // if (nodeDist > dis[node]) continue;  

        for (auto edge : adj[node]) {
            int neighbor = edge.first;
            int weight = edge.second;

            if (dis[node] + weight < dis[neighbor]) {
                dis[neighbor] = dis[node] + weight;
                pq.push({dis[neighbor], neighbor});
            }
        }
    }
}

int main() {
    int n, e;
    cin >> n >> e;

    for (int i = 0; i < e; ++i) {
        int A, B, W;
        cin >> A >> B >> W;
        adj[A].push_back({B, W});
    }

    int S;
    cin >> S;

    dijkstra(S);

    int T;
    cin >> T;
    while (T--) {
        int destination, max_cost;
        cin >> destination >> max_cost;

        if (dis[destination] <= max_cost) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
    }

    return 0;
}
