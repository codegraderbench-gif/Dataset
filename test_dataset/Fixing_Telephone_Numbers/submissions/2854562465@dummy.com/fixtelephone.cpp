#include<simplecpp>
main_program{
    int m,n,x;
    cin>>m>>n;
x=m+n;
if(x%1000==1||x%1000==3||x%1000==4)cout<<(2159*10000)+x;
else if(x%1000==5||x%1000==7||x%1000==8)cout<<(2576*10000)+x;
else cout<<"invalid";
}