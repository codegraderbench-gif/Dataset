#include<simplecpp>
main_program{
    unsigned int n1,n2,n,k;
    cin>>n1>>n2;
    n=n1+n2;
    k=n/1000;
    if(k==0||k==2||k==6||k==9){
        cout<<"invalid";
    }
    else if(k==1||k==3||k==4){
        cout<<21590000+n;
    }
    else if(k==5||k==7||k==8){
        cout<<25760000+n;
    }
}