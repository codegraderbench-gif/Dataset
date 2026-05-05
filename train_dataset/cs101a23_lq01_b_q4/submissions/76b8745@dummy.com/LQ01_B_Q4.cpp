#include<simplecpp>
main_program{

float root, input_number;
cin >> input_number;
root = input_number;
repeat(10000){

root = (root + (input_number/root))/2;
}

cout << fixed;
cout.precision(3);
cout << root;


}
