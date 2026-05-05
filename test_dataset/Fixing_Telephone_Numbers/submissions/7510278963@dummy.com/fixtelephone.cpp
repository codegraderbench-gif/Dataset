#include<simplecpp>
main_program 

{
    int n, m;
    cin>>n>>m;
    int sum;
    sum=n+m;
    if(sum<1000){
        cout<<"Invalid"<<endl;
    }
    if(sum>=1000 && sum<2000){
        cout<<2159<<sum<<endl;
    }
    if(sum>=2000 && sum<3000){
        cout<<"Invalid"<<endl;
    }
    if(sum>=3000 && sum<5000){
        cout<<2159<<sum<<endl;
    }
    if(sum>=5000 && sum<6000){
        cout<<2576<<sum<<endl;
    }
    if(sum>=6000 && sum<7000){
        cout<<"Invalid"<<endl;
    }
    if(sum>=7000 && sum<9000){
        cout<<2159<<sum<<endl;
    }
    if(sum>=9000){
        cout<<"Invalid"<<endl;
    }
}