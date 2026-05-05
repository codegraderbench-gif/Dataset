#include<iostream>
#include<math.h>
using namespace std;

int main() {
	int n;
	cin >> n;
	if (n%2==0) {        // used an extra if function because i didnt want to type "2" again and again
		while (n%2==0) {n=n/2;}   // when n gets out from dividing by 2, if it enters here, I dont want n to be further divisible by 2, same explanation for further prime numbers as well :)
		cout << "2" << endl;   // used endl because of bodhitree errors
	}
		
	if (n%3==0) {
		while (n%3==0) {n=n/3;}
		cout << "3" << endl;
	}
	
	int k=5;         // Important to set k=5 (next prime number after 3) that too outside while loop as after k=k+2 i dont want while loop to again set k=5
	while (n != 1){
	
		if (n%k==0) {
			while (n%k==0) {n=n/k;}
			cout << k << endl;
	}
	
	k=k+2;
			}
}             // Thank you for reading my code personally :):)

