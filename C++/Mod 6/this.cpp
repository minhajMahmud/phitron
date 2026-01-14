#include<bits/stdc++.h>
#include<string>

using namespace std;
class Person{
    public:
    string name;
    int age;
    Person(string name,int age){
        this->name=name;
        this->age=age;
    }
    void hello(){
        cout<<"Hello"<<endl;
    }

};

int main(){
  Person minhaj("minhaj",20);
  minhaj.hello();
    
  return 0;

}