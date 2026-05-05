#include<simplecpp>
main_program{
    unsigned int x1;
    unsigned int x2;
    cin>>x1>>x2;
    unsigned int s=x1+x2;
    unsigned int y1,y2,y3,y4;
    cin>>y1>>y2>>y3>>y4;
    //take the values of y1,y2,y3,y4 as same as the digits in s according to their digits places;
    unsigned int m=pow(10,3)*y1+pow(10,2)*y2+pow(10,1)*y3+y4;
    if(x1<=9999 && x2<=9999 && s<=9999 && m==s)
    {
        if(y1==1||y1==3||y1==4)
        cout<<"2159"<<s<<endl;
    }
    else if(x1<=9999 && x2<=9999 && s<=9999 && m==s)
    {
        if(y1==5||y1==7||y1==8)
        cout<<"2576"<<s<<endl;
    }
    else
    cout<<"invalid";





}