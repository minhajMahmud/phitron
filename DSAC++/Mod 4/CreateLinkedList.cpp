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
int main(){
  Node *head=  new Node(10);
  Node * a=new Node(20);
  head->next =a;
  cout<<head->data<<"->"<<a->data<<endl;
cout<<head->next->data<<endl;   //head er maddhome  ER VALUE
  return 0;

}