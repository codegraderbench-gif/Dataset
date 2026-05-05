#include<simplecpp>

bool checkiffib(int m) {
        if(m<=1) {return true;}
        for(int f, f1=0,f2=1; f<=5000;) {
                f=f1+f2;
                f1<=f2? (f1=f):(f2=f);
                if(f==m) {return true;}
        }
        return false;
}

int main() {
    int M;
    cin>>M;
    if(M==0) {cout<<"true"; return 0;}
    if(M==1) {
        int x;
        cin>>x;
        cout<<(checkiffib(x)? "true":"false"); return 0;}
    int a1, a2, a3;
    for(int i=1;i<=2;i++) {
        int x;
        cin>>x;
        if(i==1) a1=x;
        else a2=x;
        if(checkiffib(x)==false) {
            cout<<"false";
            return 0;
        }
    }
    if(M<=2) {cout<<"true"; return 0;}
    for(int i=1; i<=M-2; i++) {
        cin>>a3;
        if(a3!=a1+a2) {cout<<"false"; return 0;}
        if(a1<=a2) a1=a3; else a2=a3;

    }
    cout<<"true";
}