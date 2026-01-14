#include<bits/stdc++.h>
#include<string>
using namespace std;
struct Node{
    public:
    int data;
    Node*next;
    Node(int data){
        this->data=data;
        this->next=NULL;
    }
};
class myQueue{
    public :
    Node* head=NULL;
    Node* tail=NULL;
    int sz=0;
    void push(int data){
        sz++;
        Node* newNode=new Node( data);
        if(head==NULL){
            head=newNode;
            tail=newNode;
            return;
        }
        tail->next=newNode;
        tail=tail->next;

    }
    void pop(){
        sz--;
        Node * deletedNode=head;
        head=head->next;
        delete deletedNode;
        if(head==NULL){ //head tail null na krle garvage
           tail==NULL; 
        }
    }
    int fron(){
        return head->data;
    }
    int size(){
        return sz;

    }
    bool empty(){
       if(sz==0){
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
 for(int i =0;i<n;i++){
    int x;
    cin>>x;
    q.push(x);
 }while(!q.empty()){
     cout<<q.fron()<<" ";
     q.pop();
 }
 cout<<q.size()<<endl;
  return 0;

}