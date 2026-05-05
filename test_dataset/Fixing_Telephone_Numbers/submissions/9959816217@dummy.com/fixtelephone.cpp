#include<simplecpp>
main_program{
    int m,n;
    cin>>m>>n;
    int sum=m+n;
       if(sum/1000==1 || sum/1000==3 || sum/1000==7)
        {cout<<(2159*10000)+sum<<"";}
        else if (sum/1000==5 || sum/1000==7 || sum/1000==8)
        {cout<<(2576*10000)+sum<<"";}
        else if(sum/1000==0 ||sum/1000==2  ||sum/1000==6 || sum/1000==9)
        {cout<<"invalid";}
    
}