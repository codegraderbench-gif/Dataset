#include<simplecpp>
main_program{
    int n1, n2, a, sum; cin >> n1>>n2;
    sum = n1+ n2; a= sum/1000;
    if((a == 1) || (a==3)|| (a==4)) cout<<"2159"<<sum;
    else if((a == 5)|| (a==7) || (a==8)) cout <<"2576"<<sum;
    else if( (a== 0) || (a==2) || (a==6) || (a==9)) cout<<"invalid";
}