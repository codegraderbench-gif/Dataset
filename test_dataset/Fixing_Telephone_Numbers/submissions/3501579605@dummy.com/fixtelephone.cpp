#include<simplecpp>
main_program{
    int n,m;
    cin>>n>>m;
    int total=n+m;

    if(total<1000 or total>=10000) cout<<"invalid";
    if(total/1000==2 or total/1000==6 or total/1000==9) cout<<"invalid";
    if(total/1000==1 or total/1000==3 or total/1000==4) cout<<21590000+total;
    if(total/1000==5 or total/1000==7 or total/1000==8) cout<<2576000+total;

}