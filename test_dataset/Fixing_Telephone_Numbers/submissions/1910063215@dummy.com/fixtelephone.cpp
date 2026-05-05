#include<simplecpp>
main_program{
    int n,m,a,c,d;
    cin>>n>>m;
    a=n+m;
    c=a/1000;
    d=a;
    if(c==1||c==3|c==4){
        cout<<"2159"<<d;
    }
    else if(c==5||c==7|c==8){
        cout<<"2576"<<d;
    }
    else{
        cout<<"invalid";
    }

}