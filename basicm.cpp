#include<bits/stdc++.h>
using namespace std;
void digitextr(int n){
    int cnt=(int)(log10(n)+1);

    int count=0;
    while(n>0){
        int dig=n%10;
        cout<<dig<<" ";
        n=n/10;
        count++;
    }
    cout<<endl;
    cout<<"number of digits = "<<count<<endl;
    cout<<"number of digits = "<<cnt;
    cout<<endl;
    
}
int reversenum(int n){
    int RN=0;
    while(n>0){
        int ld=n%10;
        RN=(RN*10)+ld;
        n=n/10;
    }
    cout<<RN;
    cout<<endl;
    return RN;
}
void palindrome(int n){
    int dup=n;
    int RN=0;
    while(n>0){
        int ld=n%10;
        RN=(RN*10)+ld;
        n=n/10;
    }
    if(dup==RN){
        cout<<"true"<<endl;
    
    }
    else cout<<"false"<<endl;
}
int armstrong(int n){
    
}
int printdivisors1(int n){
    for(int i=1;i<=n;i++){
        if(n%i==0){
            cout<<i<<" ";
        }
    }
}
int printdivisors2(int n){
    vector<int> ls;
    for(int i=1;i<=sqrt(n);i++){
        if(n%i==0){
            ls.push_back(i);
            if((n/i)!=i){
                ls.push_back(n/i);
            }
        }
    }
    sort(ls.begin(),ls.end());
    for(auto it:ls) cout<<it<<endl;

}
bool primecheck(int n){
    int cnt=0;
    for(int i=1;i<=n;i++){
        if(n%i==0){
            cnt++;

        }
    }
    if(cnt==2){
        cout<<true ;
    }
    else cout<<false;
}
int gcd1(int n, int m){
    int GCD=1;
    for(int i=1;i<=min(n,m);i++){
        if(n%i==0 && m%i==0){
            GCD=i;
        }
    }
    cout<<GCD;

}
int gcd2(int n, int m){
    while(n>0 && m>0){
        if(n>m) n=n%m;
        else m=m%n;
    }
    if(n==0) cout<<m;
    else cout<<n;
    cout<<endl;
}

int main(){
    int n;
    cin>>n;
    for(int i=1;i<=n;i++){
       int t;
       cin>>t;
    fact(t); 

}
}
