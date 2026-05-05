#include<simplecpp>
main_program{

    int m,n;
    cin>>m>>n;

    int sum= m+n;
    int number;
    
    if(sum/1000== 1 || sum/1000 == 3 || sum/1000==4)
    {
        number=2159*10000+ sum;
        cout<<number;
    }
    else if( sum/1000==5 || sum /1000==7 || sum/1000==8){
        number=2576*10000+sum;
        cout<<number;
    }
    else {cout<<"invalid";}
}