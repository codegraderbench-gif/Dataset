/*
Write a C++ program to find all prime numbers from 2 to n (n taken as input from the user) 
following the procedure given below:

Create an array of consecutive integers from 2 through n: (2, 3, 4, ..., n).

Initially, let p equal 2, the smallest prime number.

Enumerate the multiples of p by counting in increments of p from 2p to n, and mark them in 
the array as non-prime (these will be 2p, 3p, 4p, ...; the p itself should not be marked).

Find the smallest number in the array greater than p that is not marked. 
If there was no such number, stop. Otherwise, 
let p now be equal to this new number (which will be the next prime number), and repeat from step 3.

When the algorithm terminates, the numbers remaining not marked in the array are all the primes below n.

Your program should print out all prime numbers from 2 to n. 
You do not need to use functions in this task (you may if you wish to). 
*/

#include <iostream>
using namespace std;

int main(){
int n, p;

cin>>n;
p=2;

int a1[n-1];
bool a2[n-1];

for(int i=0; i<n-1; i++){
	a1[i]=i+2;
	a2[i]=true;
}
int k=p;
while(n-p*p>=0){
	k=p;
	for(int i=2; n-p*i>=0; i++){
		a2[p*i-2]=false;
	}
	for(int i=n-2; i+2>k; i--){
		if(a2[i]) p=a1[i];
	}
}

int j=1;
cout<<2;

for(int i=1; i<n-1; i++){
	if(j%5==0 && a2[i]){
		cout<<'\n'<<a1[i];
		j++;
	}
	else if(a2[i]){
		cout<<" "<<a1[i];
		j++;
	}
}
}
