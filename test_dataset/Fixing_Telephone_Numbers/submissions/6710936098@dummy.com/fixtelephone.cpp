#include<simplecpp>
main_program{
        int n1,n2,x,n3;
        cin>>n1>>n2;
        if(n1>0 && n2>0){
        n3=n1+n2;
        x=n3/1000;
        if (x==2 || x==0 ||x==6||x==9)cout<<"invalid";
       
        if(x==1||x==3||x==4){cout<<2159; cout<<n3;}
        if(x==5||x==7||x==8){cout<<2576<<n3;}

        }
}
