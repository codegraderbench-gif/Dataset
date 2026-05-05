#include<simplecpp>
main_program{
    unsigned int m,n,sum;
    cin>>m>>n;
    sum=m+n;
    if(sum>=0&&sum<=9999){
        if(sum/1000==1||sum/1000==3||sum/1000==4){
            cout<<"2159"<<sum<<endl;
        }
        else if(sum/1000==5||sum/1000==7||sum/1000==8){
            cout<<"2576"<<sum<<endl;
        }
        else cout<<"invalid"<<endl;
    }
    else cout<<"invalid"<<endl;

}