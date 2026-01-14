#include <bits/stdc++.h>

using namespace std;

class Student {
public:
  string name;
  int num;
  int roll;
};
bool cmp(Student a, Student b) {
//     // if(a.num >= b.num) return true;
//     // else return false;
// return a.num >= b.num;
// if(a.num>b.num){
//     return true;
// }else if(a.num<b.num){
//     return false;
// }
// else{
//     return a.roll<b.roll;
// }
if(a.num==b.num){
    return a.roll<b.roll;
}else{
    return a.num>b.num;
}
int main() {
  int n;
  cin >> n;

  Student a[n];
  for (int i = 0; i < n; i++) {
    cin >> a[i].name;
    cin >> a[i].num;
    cin >> a[i].roll;
  }
  sort(a,a+n,cmp);
  for(int i=0;i<n;i++) {
    cout<<a[i].name<<" "<<a[i].num<<" "<<a[i].roll<<endl;
  
}
}