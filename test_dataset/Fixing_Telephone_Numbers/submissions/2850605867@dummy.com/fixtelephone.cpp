#include<simplecpp>
int main(){
    int n,m,s,r;
    cin>>n>>m;
    s=n+m;
    r=s/1000;
    if(r==1 || r==3 || r==4)cout<<2159*10000+s<<endl;
    else if(r==5 || r==7 || r==8)cout<<2576*10000+s<<endl;
    else cout<<"invalid"<<endl;
}