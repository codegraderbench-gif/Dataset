#include<iostream>
using namespace std;
int main(){
int num1,num2;
cin>>num1>>num2;
int sum=num1+num2;
if(sum%1000==1 ||sum%1000==3 || sum%1000==4 )
{
    cout<<"2159"<<sum;
}
else if(sum%1000==5 ||sum%1000==7 ||sum%1000==8){
    cout<<"2576"<<sum;
}
else if(sum%1000==2 ||sum%1000==6 ||sum%1000==0){
    cout<<"invalid";
}
}