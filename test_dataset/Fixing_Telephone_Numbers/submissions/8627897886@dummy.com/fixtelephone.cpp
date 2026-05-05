#include<simplecpp>
main_program{
    int n,n2,n1;
    cin>>n1>>n2;
    n=n1+n2;
    int x=n/1000;
    if(x==1 || x==3 || x==4)cout<<2159*10000+n;
    else if(x==5 || x==7 || x==8)cout<<2576*10000+n;
    else cout<<"invlaid";
    
    
}