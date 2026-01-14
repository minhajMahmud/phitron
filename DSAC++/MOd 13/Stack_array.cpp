#include<bits/stdc++.h>
#include<string>
using namespace std;
class myStack{
    public:
    vector<int> v;
    void push(int val){
        v.push_back(val);
    }
   
    void pop(){
        v.pop_back();
    }
    int top(){
        return v.back();
    }
    int size()
{
    return v.size();
}
bool empty(){
    if (v.size()==0) return true;
    else return false;
}
};
int main(){
    myStack st;
    // st.push(1);
    // st.push(2);
    // st.push(3);
    // st.push(4);
    // st.push(5);
    // st.pop();
    // if(st.empty()==true) cout<<"Stack is empty"<<endl;
    // if(st.empty()==false) cout<<st.top() <<endl;
    // cout<<st.top()<<endl;
    // cout<<st.size()<<endl;
    // cout<<st.empty()<<endl;
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        int val;
        cin>>val;
        st.push(val);
    }
   while(!st.empty()){
    cout<<st.top()<<" ";
    st.pop();
   }
  return 0;

}