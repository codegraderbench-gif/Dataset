#include<simplecpp>
int main(){
    int n;cin>>n;
    bool val = true;
    int r=0,l=0;
    for (int i=0;i<n;i++){
        char a;cin>>a;
        if (i==0 && a==')'){val =false;}
        if (a=='(' && i==n-1) val= false;
        if (a=='(') r++;
        else l++;
        if ((r-l)<0) val = false ;
    }
    if (r!=l){val=false;}
    if (val) cout<<"VALID "<<r-l;
    else cout<<"INVALID "<<r-l;
}