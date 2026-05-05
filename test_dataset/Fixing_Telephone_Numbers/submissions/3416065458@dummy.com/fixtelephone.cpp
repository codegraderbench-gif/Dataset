#include<iostream>
using namespace std;
int main(){
unsigned int number1,number2,sum,x;
cin>>number1>>number2;
sum = number1 + number2;
int y=sum;
for(int i=1;i<=4;i++){
    x = sum % 10;
    sum = sum/10;
}
if(x==1||x==3||x==4){
    cout<<"2159"<<y;
}
else if(x==5||x==7||x==8){
    cout<<"2576"<<y;
}
else if(x==0||x==2||x==6||x==9){
    cout<<"invalid";
}
}