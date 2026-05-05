#include<simplecpp>
main_program{
    int a,b;
    cin>>a >>b;
    int c;
    c=a+b;
    int d;
    d=c/1000;
    if(d==1 || d==3 || d==4){
        cout<<(2159*10000+c);
    }
    if(d==5 || d==7 || d==8){
        cout<<(2576*10000+c);
    }
    if(d==2 || d==6 || d==9 || d==0){
        cout<<"invalid";
    }
}