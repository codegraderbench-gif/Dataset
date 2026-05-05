#include<iostream>
using namespace std;
bool isPrime(int N)
{
int i = 2;
bool flag = true;
for(i = 2;i<N;i++)
{
if(N%i == 0)
{
flag = 0;
break;
}
}
return flag;
}
int nextPrime(int N)// to return the prime number immediately  after N
{
int i = N+1;
while(true)
{
if(isPrime(i))
return i;
i++;
}
}
int main()
{
int n,temp , flag = 0, prime = 2;// temp variable as a copy of n to retain its value
cin >> n;
temp = n;
while(temp !=1)
{
while(true)
{
if(temp % prime == 0)
{
flag = 1;
temp /= prime;
}
else
break;
}
if(flag == 1)
cout << prime << endl;
flag = 0;
prime = nextPrime(prime);
}
return 0;
}
