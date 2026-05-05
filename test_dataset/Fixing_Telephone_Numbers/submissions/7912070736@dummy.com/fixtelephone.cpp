#include<simplecpp>
main_program{
    int n1,n2;
    cin>>n1>>n2;
    int k= ((n1+n2)-((n1+n2)%1000))/1000;
    if(k==0||k==2){cout<<"invalid";}
    if(k==6||k==9){cout<<"invalid";}
    int i=n1+n2;
    int j;
    if (k==1||k==3){j=2159;
    cout<<j<<i;}
    if(k==4){j=2159;
    cout<<j<<i;}
    if (k==5||k==7){j=2576;
    cout<<j<<i;}
    if(k==8){j=2576;
    cout<<j<<i;}
    
}