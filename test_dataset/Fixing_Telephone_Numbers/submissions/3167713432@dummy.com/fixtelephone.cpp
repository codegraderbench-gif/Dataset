#include <simplecpp>
main_program{
    int a,b;cin >>a>>b;int c=a+b;
    if(c%10000-c%1000==0){cout<<"invalid"<<endl;}
    else if(((c%10000-c%1000)/1000==1||(c%10000-c%1000)/1000==3)||(c%10000-c%1000)/1000==4){
        cout<<"2159"<<c<<endl;
    }
    else if(((c%10000-c%1000)/1000==5||(c%10000-c%1000)/1000==7)||(c%10000-c%1000)/1000==8){
        cout<<"2576"<<c<<endl;
    }
    else {cout<<"invalid"<<endl;}


}