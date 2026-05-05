#include<simplecpp>
main_program{
    int m,n;
    cin>>m;
    cin>>n;
    int sum;
    sum=m+n;
    int temp=sum;
    int numf;
    for(int i=0;i<3;i++){
        temp=temp/10;

    }
    if(temp==1 || temp==3 || temp==4){
        numf=2159*10000+sum;
        cout<<numf;
    }
    else if(temp==5 || temp==7 || temp==8){
        numf=2576*10000+sum;
        cout<<numf;
    }
    else{
        cout<<"invalid";
    }
}