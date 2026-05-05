#include<simplecpp>
main_program{
    int n1,n2,sum;
    cin>>n1>>n2;
    sum=n1+n2;
    if(sum>=0 && sum<=999)
    {cout<<"invalid";}
    else if(sum>=2000 && sum<=2999)
    { cout<<"invalid";}
    else if(sum>=6000 && sum<=6999) {
        cout<<"invalid";
    }
    else if(sum>=9000) {
        cout<<"invalid";
    } 
    else if(sum>1000 && sum<=1999) 
        { cout<<"2159"<<sum;}  
        else if(sum>=3000 && sum<=4999) {cout<<"2159"<<sum;}
        else if(sum>5000 && sum<=5999) {cout<<"2576"<<sum;}
        else if(sum>=7000 && sum<=8999){cout<<"2576"<<sum;}
        
}