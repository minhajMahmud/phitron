#include <bits/stdc++.h>
#include <string> // Not necessary since you're not using string directly in this code
using namespace std;

bool vis[20][20];
int dis[20][20]; // Corrected the size of dis array
vector<int> v[20]; // Corrected the size of v array
vector<pair<int,int>> d={{0,1},{0,-1},{-1,0},{1,0}};

int n, m; // Moved n and m outside of main

bool valid(int i, int j){
    if (i < 0 || i >= n || j < 0 || j >= m)
        return false;
    return true;
}

int bfs(int si, int sj){
    queue<pair<int,int>> q;
    q.push({si,sj});
    vis[si][sj] = 1;
    dis[si][sj] = 0; // Initialize the distance from source to itself
    while(!q.empty()){
        pair<int,int> parent = q.front();
        int a = parent.first;
        int b = parent.second;
        q.pop();
        cout << a << " " << b << endl;
        for(int i = 0; i < 4; i++){
            int ci = a + d[i].first;
            int cj = b + d[i].second;
            if(valid(ci, cj) && vis[ci][cj] == 0){
                q.push({ci, cj}); // Corrected the syntax
                vis[ci][cj] = 1;
                dis[ci][cj] = dis[a][b] + 1; // Update the distance
            }
        }
    }
}

int main(){
    cin >> n >> m;
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            cin >> arr[i][j]; // Corrected the array name
        } 
    }
    int srci, srcj;
    cin >> srci >> srcj;
 
    memset(vis, 0, sizeof(vis));
    memset(dis, -1, sizeof(dis));
    bfs(srci, srcj);
    
    return 0; // Moved this line to the end of main
}
