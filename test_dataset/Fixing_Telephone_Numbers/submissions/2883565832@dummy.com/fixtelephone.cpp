#include <simplecpp>
main_program{
    int n1,n2,a;
    cin>>n1>>n2;
    int sum=n1+n2;
    if((sum/1000==1) || (sum/1000==3) || (sum/1000==4)){
        a=2159;
        cout<<a<<sum;
    }
    if ((sum/1000==5) || (sum/1000==7) || (sum/1000==8)){
        a=2576;
        cout<<a<<sum;
    }
    if ((sum/1000==0) || (sum/1000==2) || (sum/1000==6) || (sum/1000==9)){
        cout<<"invalid";
    }
}