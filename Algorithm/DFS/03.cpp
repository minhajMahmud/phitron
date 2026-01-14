#include<bits/stdc++.h>
using namespace std;

const int N = 20;
int maze[N][N];
int visited[N][N];
int n,m;
 int dx[4] = {0, 0, -1, 1};
    int dy[4] = {1, -1, 0, 0};
bool valid(int x, int y) {
    return !visited[x][y] && maze[x][y] != -1 && x >= 0 && y >= 0 && x < n && y < m;
}

void bfs(pair<int, int> src) {
    
    queue<pair<int, int>> q;
    q.push(src);
    visited[src.first][src.second] = 1;
    while (!q.empty()) {
        auto parent = q.front();
        q.pop();
        int x = parent.first;
        int y = parent.second;
        for (int i = 0; i < 4; i++) {
            int new_x = x + dx[i];
            int new_y = y + dy[i];
            if (valid(new_x, new_y)) {
                q.push({new_x, new_y});
                visited[new_x][new_y] = 1;
            }
        }
    }
}

int main() {
    
    cin >> n >> m;
    pair<int, int> src, des;
    for (int i = 0; i < n; i++) {
        string s;
        cin >> s;
        for (int j = 0; j < m; j++) {
            if (s[j] == '#') {
                maze[i][j] = -1;
                if (s[j] == 'A') src = {i, j};
                if (s[j] == 'B') des = {i, j};
            } else {
                maze[i][j] = 0;
            }
        }
    }
    bfs(src);
    if (visited[des.first][des.second]) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }
    return 0;
}
