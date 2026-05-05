#include<simplecpp>

main_program  {
    int dial1;
    int dial2;
    int dial;
    cin>>dial1;
    cin>>dial2;

dial=dial1+dial2;
if (0<=dial<1000 or 1999<dial<3000 or 5999<dial<7000 or 8999<dial<10000)
{cout<<"Invalid"};
else if (999<dial<2000 or 2999<dial<5000 )
{cout<<2159<<dial};
else if (4999<dial<6000 or 6999<dial<9000)
 {cout<<2576<<dial};
}
