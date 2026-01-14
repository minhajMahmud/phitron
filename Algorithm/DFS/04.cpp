#include <iostream>
#include <vector>
using namespace std;
const int N = 1001;
char maze[N][N];
bool visited[N][N];
int n, m;
int dx[4] = {0, 0, -1, 1};
int dy[4] = {1, -1, 0, 0};
bool valid(int x, int y) {
    return !visited[x][y] && maze[x][y] == '.' && x >= 0 && y >= 0 && x < n && y < m;
}
void dfs(int x, int y) {
    visited[x][y] = true;
    for (int i = 0; i < 4; i++) {
        int new_x = x + dx[i];
        int new_y = y + dy[i];
        if (valid(new_x, new_y)) {
            dfs(new_x, new_y);
        }
    }
}
int countBashA() {
    int count = 0;
    for (int i = 0; i < n; i++) {
    for (int j = 0; j < m; j++) {
      if (!visited[i][j] && maze[i][j] == '.') {
         dfs(i, j);
         
      count++;
      cout << count << endl;
       }
        }
    }
    return count;
}
int main() {
    cin >> n >> m;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> maze[i][j];
            visited[i][j] = false;
        }
    }
    int numApart = countBashA();
    cout << numApart << endl;
    return 0;
}
