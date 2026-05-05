#include<simplecpp>
main_program{
    int n1,n2,sum,quo;
    cin>>n1>>n2;
    sum=n1+n2;
    quo=sum/1000;
    if(quo==1 || quo==3 || quo==4){
        cout<<"2159"<<sum;
    }
    else if(quo==5 || quo==7 || quo==8){
        cout<<"2576"<<sum;
    }
    else if(quo==0 || quo==2 || quo==6 || quo==9){
        cout<<"invalid";
    }

}