#include <simplecpp>

main_program
{
    int a,b,c;
    cin>>a>>b;
    c=a+b;
    if(c/1000 == 0 || c/1000 == 2 || c/1000 == 6 || c/1000 == 9) {cout<<"invalid"<<endl;}
    else if(c/1000 == 1 || c/1000 == 3 || c/1000 == 4) {cout<<"2159"<<c<<endl;}
    else if(c/1000 == 5 || c/1000 == 7 || c/1000 == 8) {cout<<"2576"<<c<<endl;}

}