#include<simplecpp>

int main(){
 float input_number, guess;
 cin >> input_number;
 guess= input_number;
 for(int i=0; i<=100; i++){
  guess= (guess + input_number/guess)/2;
 }
 cout << fixed; cout.precision(3);cout << guess;
}
