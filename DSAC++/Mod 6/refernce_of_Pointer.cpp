#include<bits/stdc++.h>
#include<string>
using namespace std;
void fun(int *&p){
     /*reference nile funtion er inside and outsidee er value same  or change value*/
    p=NULL;
}
int main(){
    int val=10;
    int *ptr=&val;
    fun(ptr);
    cout<<*ptr<<endl;
  return 0;

}