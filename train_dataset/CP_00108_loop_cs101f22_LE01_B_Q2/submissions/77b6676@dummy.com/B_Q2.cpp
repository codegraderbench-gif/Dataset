#include<iostream>
using namespace std;

int main()
{

int n,m= 0;
cin >> n;
while(n > 0)
{
int d = n % 10;
m = m*10 + d;
n = n /10;
}

cout << m;
}

