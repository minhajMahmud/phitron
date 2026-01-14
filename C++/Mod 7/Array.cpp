#include<bits/stdc++.h>
#include<string>

using namespace std;
class Student{
    public:
    string name;
    int num;
    int roll;
};

int main(){
  
    int n;
    cin>>n;
Student a[n];
for(int i=0;i<n;i++){
    cin.ignore();
    getline(cin,a[i].name);
    cin>>a[i].num;
    cin>>a[i].roll;
}
for(int i=0;i<n;i++){
    cout<<a[i].name<<" "<<a[i].num<<" "<<a[i].roll<<endl;
}
  return 0;

}