#include <simplecpp>
main_program{
    int a,b,c;
    cin>>a>>b;
    c=a+b;
    if (c>=1000){
    int remainder=c%1000;
    if(remainder==1||remainder==3||remainder==4)cout <<"2159"<<c;
    if (remainder==5||remainder==7||remainder==8)cout<<"2576"<<c;
    if (remainder==0||remainder==2||remainder==6||remainder==9)cout <<"invalid";}
    else cout <<"invalid";

}