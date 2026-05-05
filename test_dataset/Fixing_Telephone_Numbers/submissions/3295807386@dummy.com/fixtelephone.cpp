#include<simplecpp>
main_program{
int n,m;
cin>>n>>m;
int h=m+n;
if(h/1000==1||h/1000==3||h/1000==4){cout<<2159<<h;}
if(h/1000==5||h/1000==7||h/1000==8){cout<<2576<<h;}
if(h/1000==0||h/1000==2||h/1000==6||h/1000==9){cout<<"invalid";}
}
