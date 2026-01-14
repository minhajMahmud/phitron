#include<bits/stdc++.h>
#include<string>
using namespace std;
int main(){
    list<int> myList={1,2,3,4,5};
  //  list<int> myList2={1,2,5};
    /*
myList.push_back(100);
myList.push_front(200);
    myList.pop_back();
    myList.pop_front();
myList.insert(next(myList.begin(),2),100);//0->head last e->tail insert
   myList.erase(next(myList.begin(),2));
 myList.insert(next(myList.begin(),2),myList2.begin(),myList2.end());

    for(int val : myList){
        cout<<" "<<val;
    }
  return 0;
*/
auto it=find(myList.begin(),myList.end(),5);
if(it==myList.end()){
    cout<<"not found";
}else{
    cout<<"found";
}
}