#include<bits/stdc++.h>
#include<string>
using namespace std;
int main(){
    list<int>myList={1,7, 8, 2,3,4,5};
    myList.sort();//ascending
    myList.sort(greater<int>());//descending
 myList.unique();//remove duplicate
 myList.reverse();//reverse
 cout<< myList.front();//first accces
 cout<< myList.back();//last access
 cout<<*next(myList.begin(),3)<<endl;//3rd access
    for(int val : myList){
        cout<<" "<<val;
    }
    cout<<endl;
  return 0;

}