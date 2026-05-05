#include<simplecpp>
main_program{
    int n1,n2,n,x,rev=0;
    cin>>n1>>n2;
    n=n1+n2;
    int N=n;
    while(N!=0){
        rev=rev*10+(N%10);
        N/=10;
    }
    if(n/1000==1||n/1000==3||n/1000==4) 
        x=2159;
    else if(n/1000==5||n/1000==7||n/1000==8)
        x=2576;
    else 
    cout<<"invalid";
    if(x==2159||x==2576){
        repeat(4){
            x=x*10+(rev%10);
            rev/=10;
        }
    cout<<x;
    }
}