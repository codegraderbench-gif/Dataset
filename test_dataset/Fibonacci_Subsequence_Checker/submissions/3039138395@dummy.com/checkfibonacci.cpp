#include<iostream>
using namespace std;
int main() {
    int m;
    cin>>m;
    int a;
    int f0=0;
    int f1=1;
    int ff;
    int d=1;
    bool fibo=false;
    while (m--) {
            cin>>a;
            for(;a>=f0;){
                    if (a==f0) {
                        fibo=true; 
                        int ff=f1;
                        f1=f0 + f1;
                        f0=ff;
                        break;}
                    if (a=1) d+=1;
                    if (a<f1 && a>f0 ) {fibo=false;break;} 
                    int ff=f1;
                        f1=f0 + f1;
                        f0=ff;
                        if(d==4) {fibo=false;break;}
                }
                
            
            if(fibo==false) break;
    }

    if(fibo==false) cout<<"false";
    else cout<<"true";
    return 0;
}