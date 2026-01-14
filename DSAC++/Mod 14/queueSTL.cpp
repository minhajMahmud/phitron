#include<bits/stdc++.h>
#include<string>
using namespace std;

class myQueue{
public:
   list<int>l; 
    void push(int data ){
       l.push_back(data); 

    
    }
    void pop(){
       l.pop_front();
    }
    int front(){
        return l.front();
    }
    int size(){
        return l.size();
    }bool empty(){
        if(l.size()==0){
            return true;

        }else{
            return false;
        }
    }
};
int main(){
   myQueue q;
    int n;
 cin>>n;
 for(int i =0;i<=n;i++){
    int x;
    cin>>x;
    q.push(x);
 }while(!q.empty()){
     cout<<q.front()<<" ";
     q.pop();
 }
 cout<<q.size()<<endl;
  return 0;

}
