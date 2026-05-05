#include <simplecpp> 
main_program {
int num1,num2;
cin >>num1 >>num2;
int num = num1+ num2;

if (num <1000) cout<< "invalid";
else if (num<2000) cout<<"2159"<< num;
else if (num <3000)cout<<"invalid";
else if (num <5000)cout<<"2159"<< num;
else if (num <6000)cout<< "2576"<< num;
else if (num <7000)cout<<"invalid";
else if (num <9000)cout<<"2576"<<num;
else cout << "invalid";
}
