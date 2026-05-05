#include<simplecpp>
main_program{
    int firstdigit;
    unsigned int m;
    cin>>m;
    unsigned int n;
    cin>>n;

    int sum;
    sum=m+n;
    firstdigit=sum/1000;
    if(firstdigit==1 || firstdigit==3 || firstdigit==4){
        cout<<"2159"<<sum;
    }
    else if(firstdigit==5|| firstdigit==7 || firstdigit==8){
        cout<<"2576"<<sum;}

    else
    cout<<"invalid";
    }
