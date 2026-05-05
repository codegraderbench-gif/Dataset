#include<iostream>

using namespace std;

int main(){

int n;

cin >> n;

bool check_prime[n+1];

for(int i=2;i<=n;i++){

check_prime[i]=true;

}

int primecount =0;

for(int i=2;i<=n;i++){

if(check_prime[i]==false){continue;}

primecount++;

cout << i << " ";

if(primecount%5==0){cout << endl;}

int p=2;

while(p*i<=n){

check_prime[p*i] = false;

p++;

}

}

}
