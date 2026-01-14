#include<bits/stdc++.h>
#include<string>

using namespace std;

int main() {
    // vector<int> v={1,2,2,4,3,5,6,7,4,5,3,7,8,9,2,8,9};
    // replace(v.begin(),v.end(),2,10);
    // for(int x: v){
    //     cout<<x<<" ";
    // }

    vector<char> v = {'a','b','c','d','e','f'};
    replace(v.begin(), v.end(), 'b', 'z');
    
    for(char c : v){
        cout << c << " ";
    }

    return 0;
}
