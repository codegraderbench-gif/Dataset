#include<simplecpp>
main_program{
    int i;
    int x,y,sum;
    cin>>x>>y;
    sum=x+y;
    i=sum/1000;
    if(i==1 || i==3 || i==4){
        sum=sum+9*10000+5*100000+1*1000000+2*10000000;
        cout<<sum;
    }
    else if(i==5 || i==7 || i==8){
        sum=sum+6*10000+7*100000+5*1000000+2*10000000;
        cout<<sum;
    }
    else {
        cout<<"invalid";
    }
}