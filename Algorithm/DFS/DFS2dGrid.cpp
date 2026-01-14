#include <iostream>
#include <vector>
#include <cstring> // for memset
using namespace std;

char arr[20][20];
bool visited[20][20]; // Changed to [20][20] to match array size
vector<pair<int,int>> d={{0,1},{0,-1},{-1,0},{1,0}};

int n, m; // Moved n and m outside of main

bool valid(int i, int j){
        if (i < 0 || i >= n || j < 0 || j >= m)
        return false;
    return true;
}

void dfs(int srci, int srcj){
    cout << srci << " " << srcj << endl;
    visited[srci][srcj] = true;
    for(int i = 0; i < 4; i++){
        int childi = srci + d[i].first;
        int childj = srcj + d[i].second;
    
        if(valid(childi, childj) && !visited[childi][childj]){
            dfs(childi, childj);
        }
    }
}

int main(){
    cin >> n >> m;
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            cin >> arr[i][j];
        } 
    }
    int srci, srcj;
    cin >> srci >> srcj;
    memset(visited, 0, sizeof(visited));
    dfs(srci, srcj);
    return 0;
}

