#include<simplecpp>

main_program{
    int m,n;
    cin>>m>>n;
    int p=m+n;

    int q=p/1000;

    if(q==0 || q==2 || q==6 || q==9) cout<<"invalid";
    else if(q==1 || q==3 || q==4) cout<<"2159"<<p;
    else if(q==5|| q==7 || q==8) cout<<"2576"<<p;
}