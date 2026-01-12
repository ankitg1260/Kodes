#include<bits/stdc++.h>
using namespace std;

void pairexplain(){
    pair<int,int>a={1,6};
    cout<<a.first<<" "<<a.second;
    cout<<endl;
    pair<int,pair<int,int>> b={2,{5,9}};
    cout<<b.first<<" "<< b.second.first<<" "<<b.second.second;
    cout<<endl;
    pair<int,int> arr[]={{1,2},{3,4},{5,6}};
    for(int i=0;i<=2;i++){

    
    cout<<arr[i].first<<" "<<arr[i].second;
    cout<<endl;
    }
}
void vectorexplain(){
    vector<int> v={10,20,26,54};
    v.push_back(1);
    v.emplace_back(5);
    
    vector<int>::iterator it = v.begin();
  
    cout<<*(it)<<" "<<endl;
    cout<<v[0]<<endl;
    cout<<v[1]<<endl;
    v.erase(v.begin());
    for(auto it:v){
        cout<<it<<" ";
    }
    cout<<endl;
    //v.clear();
    cout<<v.empty();
    
   
}
void listexplain(){
    list<int> ls;
    ls.push_back(5);
    ls.emplace_back(2);
    cout<<ls.size();
}
void dequeexplain(){
    deque<int> dq;
    dq.push_back(1);
    cout<<dq.size();


}
void mapexplain(){
    map<int,int> mpp;
    mpp.
}



int main(){
       dequeexplain();
}

