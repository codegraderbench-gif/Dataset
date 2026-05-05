#include<simplecpp>
main_program
{
    double y,x;
    cin>>y;
    x=0;
    //cout<<sin(90*PI/180);
    for(int i=0;i<=1800;i++)
    {
    double z=sin(x*PI/180);
    if(z==y) {break;}
    x=x+0.05;
    }
    cout<<fixed;
    cout.precision(3);
    cout<<(x*PI/180);
    cout<<sin(30*PI/180);
}
