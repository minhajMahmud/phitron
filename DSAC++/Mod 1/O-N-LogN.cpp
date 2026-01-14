#include<bits/stdc++.h>
#include<string>

using namespace std;

int main(){
  
    int n;
    cin>>n;
    for(int i=1; i<=n; i++){//o(N)
    int x=i;
    while(x>0){
        int digit = i%10;
        cout<<digit<<endl;
        x/=10;
    }
    cout<<endl;
  return 0;

}
}