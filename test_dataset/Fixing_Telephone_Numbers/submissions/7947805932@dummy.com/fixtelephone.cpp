#include<simplecpp>
main_program{
        int num1,num2;
        cin>>num1>>num2;
        int sum;
        sum=num1+num2;
        if(sum<1000){
            cout<<"invalid";
        }
        if(sum>=1000 && sum<2000){
            cout<<"2159"<<sum;
        }
        if(sum>=2000 && sum<3000){
            cout<<"invalid";
        }
        if(sum>=3000 && sum<4000){
            cout<<"2159"<<sum;
        }
        if(sum>=4000 && sum<5000){
            cout<<"2159"<<sum;
        }
        if(sum>=5000 && sum<6000){
            cout<<"2576"<<sum;
        }
        if(sum>=6000 && sum<7000){
            cout<<"invalid";
        }
        if(sum>=7000 && sum<8000){
            cout<<"2576"<<sum;
        }
        if(sum>=8000 && sum<9000){
            cout<<"invalid";
        }
        
}
