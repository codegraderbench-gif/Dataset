#include<simplecpp>
main_program{
    int a,b;
    cin>>a>>b;

    int sum=a+b;
    int r=sum/1000;
    if(r==1 || r==3 ||r==4)
    cout<<"2159"<<sum;
    else if(r==5||r==7||r==8)
    cout<<"2576"<<sum;
    else
    cout<<"invalid";
}