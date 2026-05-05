#include<simplecpp>
main_program{
    int a,b;
    cin>>a>>b;
    int sum=a+b;
    int p=sum/1000;
    if(p==1 || p==3||p==4){
        cout<<sum+21590000;
    }
    else if(p==5|| p==7||p==8){
        cout<<sum+25760000;
    }
    else 
    cout<<"invalid";
}