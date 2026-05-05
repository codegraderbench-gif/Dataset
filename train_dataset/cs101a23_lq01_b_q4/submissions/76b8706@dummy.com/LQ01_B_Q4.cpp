#include<simplecpp>

main_program {
float x, input_number;
cin>>input_number;
x=input_number;

repeat(100) {
x=(x+(input_number/x))/2;
}

cout<<fixed;
cout.precision(3);
cout<<x;
}

