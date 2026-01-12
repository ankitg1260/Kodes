#include<bits/stdc++.h>

using namespace std;

void freqnum(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int hash[7]={0};
    for(int i=0;i<n;i++){
        hash[arr[i]]+=1;
    }

    int q;
    cin>>q;
    while(q--){
        int number;
        cin>>number;
        cout<<hash[number];
        cout << endl;
    }
  for(int i=0;i<7;i++){
    if(hash[i+1]>hash[i]){
     cout<<i+1<<endl;
    }
  }
}
void freqchar(){
    string s;
    cin>>s;
    int hash[256]={0};
    for(int i=0;i<s.size();i++){
        hash[s[i]]++;
    }
    int q;
    cin>>q;
    while(q--){
        char ch;
        cin>>ch;
        cout<<hash[ch]<<endl;
    }
}
void freqlarge(){
    int n;
    cin>>n;
    int arr[n];
    map<int , int> mpp;
    for(int i=0;i<n;i++){
        cin>>arr[i];
        mpp[arr[i]]++;
    }
    int a;
    cin>>a;
    while(a--){
        int number;
        cin>>number;
        cout<<mpp[number]<<endl;
    }
}
int main(){
    freqnum();

}
