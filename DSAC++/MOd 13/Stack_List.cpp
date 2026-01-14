#include<bits/stdc++.h>
#include<string>
using namespace std;
class myStack{
    public:
    list<int> l;
    void push(int val){
        l.push_back(val);
    }
    void pop(){
        l.pop_back();
    }
    int top(){
        return l.back();
    }
    int size(){
        return l.size();
    }
    bool empty(){
        if (l.size()==0) return true;
        else return false;
    }
}
int main(){
    int n;
    cin >> n;
    myStack st;
    for(int i=0;i<n;i++){
        int val;
        cin >> val;
        st.push(val);
    }
    while(!st.empty()){
        cout << st.top() << " ";
        st.pop();
    }
  return 0;

}