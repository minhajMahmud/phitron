#include<bits/stdc++.h>
#include<string>
using namespace std;
int main(){
    queue<int>p;
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        int x;
        p.push(x);
    }
    cout<<p.size()<<" ";
    while(!p.empty()){
        cout<<p.front()<<" ";
        p.pop();

    }

  return 0;

}