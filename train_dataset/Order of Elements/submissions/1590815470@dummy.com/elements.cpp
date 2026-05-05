#include<iostream>
using std::cout; using std::cin; using std::endl;
int main() {
const int Num= 100;
char text[Num], tmp;
int n; cin >> n;
if (n>2*Num + 1) {
cout<<"Text too long!"<< endl; 
return -1;
}
for (int i=0; i<n/2; i++) cin >> text[i]; 
if (n%2) cin >> tmp; 
for (int i=n/2-1; i>=0; i--) { 
if (cin >> tmp, text[i] != tmp) {
cout << "Not a palindrome!" << endl; return 1;
}
}
cout << "Palindrome!" << endl;
}
