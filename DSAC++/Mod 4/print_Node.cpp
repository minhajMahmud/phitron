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
  Node *head=new Node(10) ;
  Node*a=new Node(20);
Node*b=new Node(30);
Node*c=new Node(40);
Node*d=new Node(50);
head->next=a;
a->next=b;
b->next=c;
c->next=d;
Node*temp=head;
while(temp!=0){
    cout<<temp->data<<"->";
    temp=temp->next;
}
// while(head!=NULL){
//     cout<<head->data<<"->";
//     head=head->next;
// }
  return 0;

}