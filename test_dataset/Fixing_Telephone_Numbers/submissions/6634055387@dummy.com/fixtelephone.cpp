#include<simplecpp>
main_program{
    int num1;
    int num2;
    cin>>num1>>num2;
    int sum=(num1+num2);
    if((sum/1000)%10== 1 || (sum/1000)%10==3 || (sum/1000)%10==4)
        cout<<"2159"<<sum; 
    else if ((sum/1000)%10==5 || (sum/1000)%10==7 || (sum/1000)%10==8)
        cout<<"2576"<<sum;
    else if ((sum/1000)%10==0 || (sum/1000)%10==2 || (sum/1000)%10==6 || (sum/1000)%10==9)
        cout<<"invalid";
}
















