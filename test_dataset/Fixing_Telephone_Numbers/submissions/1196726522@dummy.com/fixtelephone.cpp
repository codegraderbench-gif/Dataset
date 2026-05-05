#include<simplecpp>
main_program{
    int m ; int n;
    cin>>m;
    cout<<" ";
    cin>>n;
    int number=m+n;
    int firstdig=number/1000;
    if(firstdig==1||firstdig==3||firstdig==4)
    cout<<"2159"<<number<<endl;
    else if(firstdig==5||firstdig==7||firstdig==8)
    cout<<"2576"<<number<<endl;
    else if (firstdig==0||firstdig==2||firstdig==6||firstdig==9)
    cout<<"invalid"<<endl;
}