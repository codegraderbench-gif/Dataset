#include <simplecpp>
main_program{
    int m,n;
    cin>>m;
    cin>>n;
    int sum,mod;
    sum=m+n;
    mod=sum/1000;
    if(mod==1 || mod==3 || mod==4){
        cout<<"2159"<<sum;
    }
    else if(mod==5 || mod==7 || mod==8){
        cout<<"2576"<<sum;
    }
    else{
        cout<<"invalid";
    }
    
}