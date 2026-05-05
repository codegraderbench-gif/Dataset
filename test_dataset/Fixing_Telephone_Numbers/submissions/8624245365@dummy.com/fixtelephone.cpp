#include <simplecpp>
main_program{
    unsigned int n1,n2;
    cin >> n1 >> n2;
    int sum=n1+n2;
    int d=sum/1000;
    if(d==1||d==3||d==4) cout<<"2159"<<sum;
    else if(d==5||d==7||d==8) cout<<"2576"<<sum;
    else cout<<"invalid";
}