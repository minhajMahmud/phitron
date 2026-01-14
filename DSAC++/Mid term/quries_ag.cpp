
#include<bits/stdc++.h>
using namespace std;

void print_Norm(list<int>lt1){

    cout<<"L -> ";
    for(int &i: lt1){
        cout<<i<<" ";
    }
    cout<<endl;
}
void rev(list<int>lt1){
   lt1.reverse(); 
    cout<<"R -> ";
    for(int &i: lt1){
        cout<<i<<" ";
    }
    cout<<endl;
}


   int main() {
    list<int>lt1;

    int q,x,v;
    cin >> q;
    while (q--) {
        cin >> x>>v;
        int size=lt1.size();
    if(x==0){
       lt1.push_front(v);
        print_Norm(lt1);
        rev(lt1);
    }else if(x==1){
        lt1.push_back(v);
        print_Norm(lt1);
        rev(lt1);
    }
        else if(x==2){
        if(v==0&&size>0){
            lt1.pop_front();
            print_Norm(lt1);
            rev(lt1);
    }else if(size>v){
            auto it=lt1.begin();
            advance(it,v);
            lt1.erase(it);
    
        print_Norm(lt1);
        rev(lt1);
        }
    else {
        print_Norm(lt1);
        rev(lt1);
    }
   
}
   }
    return 0;
   }

