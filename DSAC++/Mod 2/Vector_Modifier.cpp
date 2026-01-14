#include<bits/stdc++.h>
#include<string>

using namespace std;

int main(){
  vector<int>x={10,20,30,40,50};
 // vector<int>y={1,2,3};
  //y=x; //when x=y;in size complexity is O(1)
//y=x; //when x!=y;in size complexity is O(n)
x.pop_back();
  x.push_back(50);

// for(int i=0;i<x.size();i++){
//   cout<<x[i]<<endl;
// }
for(int i=0;i<x.size();i++){
 
    cout<<x[i]<<endl;
}
    
  return 0;

}