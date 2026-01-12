#include<iostream>
#include<bits/stdc++.h>

using namespace std;
void print1(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            cout<<"* ";
        }
        cout<<endl;
    }
}
void print2(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<"* ";
        }

        cout<<endl;
    }

}
void print3(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<j;
        }
        cout<<endl;
    }

}
void print4(int n){
    for(int i =1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<i;
        }
        cout<<endl;
    }
}
void print5(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n-i+1;j++){
            cout<<"* ";
        }

        cout<<endl;
    }

}
void print6(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n-i+1;j++){
            cout<<j;
        }
        cout<<endl;
    }
}
void print7(int n){
    for(int i =1;i<=n;i++){
        for(int j=1;j<=n-i;j++){
            cout<<" ";
        }
        for(int j=1;j<=2*i-1;j++){
            cout<<"*";
        }
        for(int j=1;j<=n-i;j++){
            cout<<" ";
        }
        cout<<endl;
    }
}
void print8(int n){
    for(int i =1;i<=n;i++){
        for(int j=1;j<=i-1;j++){
            cout<<" ";
        }
        for(int j=1;j<=2*(n-i)+1;j++){
            cout<<"*";
        }
        for(int j=1;j<=i-1;j++){
            cout<<" ";
        }
        cout<<endl;
    }
}
void print9(int n){
    for(int i =1;i<=n;i++){
        for(int j=1;j<=n-i;j++){
            cout<<" ";
        }
        for(int j=1;j<=2*i-1;j++){
            cout<<"*";
        }
        for(int j=1;j<=n-i;j++){
            cout<<" ";
        }
        cout<<endl;
    }
     for(int i =1;i<=n;i++){
        for(int j=1;j<=i-1;j++){
            cout<<" ";
        }
        for(int j=1;j<=2*(n-i)+1;j++){
            cout<<"*";
        }
        for(int j=1;j<=i-1;j++){
            cout<<" ";
        }
        cout<<endl;
    }


}
void print10(int n){
for(int i=1;i<=2*n-1;i++){
    int stars=i;
    if(i>n) stars =2*n-i;
    for(int j=1;j<=stars;j++){
        cout<<"*";
    }
    cout<<endl;
}


}
void print11(int n){
    int begin=1;
    for(int i=1;i<=n;i++){
        if(i%2==0) begin=0;
        else begin =1;
        for(int j=1;j<=i;j++){
            cout<<begin;
            begin=1-begin;
        }
        cout<<endl;
    }

}
void print12(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<j;
        }
        for(int j=1;j<=2*(n-i);j++){
            cout<<" ";
        }
        for(int j=i;j>=1;j--){
            cout<<j;
        }
        cout<<endl;
    }
}
void print13(int n){
    int start=1;
    for(int i=1;i<=n;i++){
        
        for(int j=1;j<=i;j++){
            cout<<start<<" ";
            start++;
        }
        cout<<endl;
    }
    ;
}
void print14(int n){
    for(int i=1;i<=n;i++){
        for(char ch='A';ch<='A'+i-1;ch++){
            cout<<ch<<" ";
            
        }
        cout<<endl;
    }
}
void print15(int n){
    for(int i=1;i<=n;i++){
        for(char ch='A';ch<='A'+n-i;ch++){
            cout<<ch<<" ";
        }
        cout<<endl;
    }
}
void print16(int n){
    for(int i=1;i<=n;i++){
        char ch='A'+i-1;
        for(int j=1;j<=i;j++){
            cout<<ch<< " ";
        }
        
        cout<<endl;
    }
}
void print17(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n-i;j++){
            cout<<" ";

        }
        char ch='A';
        int changepoint =(2*i-1)/2;
        for(int j=1;j<=2*i-1;j++){
            cout<<ch;
            if(j<=changepoint)ch++;
            else ch--;
        }
        for(int j =1;j<=n-i;j++){
            cout<<" ";
        }
        cout<<endl;
    }


}
void print18(int n){
    for(int i=1;i<=n;i++){
        char ch='A'+n-i;
        for(int j=1;j<=i;j++){
            cout<<ch;
            ch++;
        }
        cout<<endl;
    }

}
void print19(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n-i+1;j++){
            cout<<"*";
        }
        for(int j=1;j<=2*(i-1);j++){
            cout<<" ";
        }
        for(int j=1;j<=n-i+1;j++){
            cout<<"*";
        }

        cout<<endl;

    }
    for(int i=2;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<"*";
        }
        for(int j=1;j<=2*(n-i);j++){
            cout<<" ";
        }
        for(int j=1;j<=i;j++){
            cout<<"*";
        }
        cout<<endl;
    }
}
void print20(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<"*";
        }
        for(int j=1;j<=2*(n-i);j++){
            cout<<" ";
        }
        for(int j=1;j<=i;j++){
            cout<<"*";
        }
        cout<<endl;
    }
    for(int i=2;i<=n;i++){
        for(int j=1;j<=n-i+1;j++){
            cout<<"*";
        }
        for(int j=1;j<=2*(i-1);j++){
            cout<<" ";
        }
        for(int j=1;j<=n-i+1;j++){
            cout<<"*";
        }

        cout<<endl;

    }



}
void print21(int n){
    for(int i=1;i<=n;i++){
        cout<<"* ";
    }
    cout<<endl;
    for(int i=1;i<=n-2;i++){
        for(int j=1;j<=n;j++){
            if(j==1 or j== n)cout<<"* ";
            else cout<<"  ";
        }
        cout<<endl;
    }
    for(int i=1;i<=n;i++){
        cout<<"* ";
    }
    
}
void print22(int n){
    char ch='A';
    for(int i=1;i<=n;i++){
        
        for(int j=1;j<=i;j++){
            
            cout<<ch;
            ch++;
        }
        cout<<endl;
    }
}
void print23(int n){
    int start=1;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n-i;j++){
            cout<<" ";
        }
        for(int j=1;j<=i;j++){
            cout<<j;
        }
        for(int j=i-1;j>=1;j--){
            cout<<j;
        }
        for(int j=1;j<=n-i;j++){
            cout<<" ";
        }
        cout<<endl;
    }
}
void print24(int n){
    for(int i=1;i<=n;i++){
    for(int j=1;j<=n-i;j++){
        cout<<" ";
    }
    for(int j=i;j>1;j--){
        cout<<j;
    }
    for(int j=1;j<=i;j++){
        cout<<j;
    }
    for(int j=1;j<=n-i;j++){
        cout<<" ";

    }
    cout<<endl;
}
}
void print25(int n){
    for(int i=1;i<=2*n-1;i++){
    
        for(int j=1;j<=2*n-1;j++){
            int top=i-1;
            int left =j-1;
            int bottom=(2*n-1)-i;
            int right =(2*n-1)-j;
            cout<<(n-min(min(top,bottom),min(left,right)))<<" ";

       
        
    }
    cout<<endl;

    }
}
int main() {
    int a;
    cin>>a;
    for(int i=1;i<=a;i++){
        int n;
        cin>>n;
        print20(n);
        cout<<endl;
    }
}















