#include<bits/stdc++.h>
using namespace std;
int sum =0;
int prod=1;
void print1(int a, int b){
    if(a>b)return ;
    cout<<"Hi"<<a<<endl;
    
   
    print1(a+1,b);
}
void print2(int a,int b){
    if(a>b)return ;
    cout<<b<<endl;
    
   
    print2(a,b-1);

}
void print3(int a, int b){
    if(a<1)return;
    print3(a-1,b);
    cout<<a<<endl;
}
void print4(int a, int b){
    if(a>b) return;
    print4(a+1,b);
    cout<<a<<endl;
}
void  sumn1(int m,int n)
{
  if(m>n) return;
  sum+=m;
 
  sumn1(m+1,n);
}
int sumn2(int n){
    if(n==0)return 0;
    return n+sumn2(n-1);

}
void fact1(int m,int n)
{
 if(m>n) return;
  prod=prod*m;
 
  fact1(m+1,n);   
}
int fact2(int n){
    if(n==1)return 1;
    return n*fact2(n-1);
}
void arr_rev(int i,int arr[],int n){
    if(i>=n/2)return;
    swap(arr[i],arr[n-i-1]);
    arr_rev(i+1,arr,n);
}
int rec(int n){
    if(n<=1)return n;
    int last=rec(n-1);
    int slast=rec(n-2);
    return last+slast;
}

int main(){
    int t;
    cin>>t;
    cout<<rec(t);
}




