#include<bits/stdc++.h>
#include<string>

using namespace std;
class Person{
    string name;
    int age;
    Person(int age,short name){
        this->age=age;
        this->name=name;
    }
};

int main(){
  person* rakib=new person(20,"rakib");
  person* minhaj=new person(20,"minhaj");
//   rakib->name=minhaj->name;
//   rakib->age=minhaj->age;
*rakib=*minhaj;//copy rakib data to sakib
  delete rakib;
  cout<<rakib->name<<" "<<rakib->age<<endl;
    
  return 0;

}