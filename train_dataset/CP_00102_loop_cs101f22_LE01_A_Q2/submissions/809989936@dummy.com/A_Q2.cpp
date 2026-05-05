#include <iostream>
#include <bits/stdc++.h>
using namespace std;


int main(){

	 int temp, n, dig, rev = 0;
     cin >> n;

     temp = n;

     do {
         dig = n % 10;
         rev = (rev * 10) + dig;
         n /= 10;
     } while (n != 0);

     if (temp == rev)
         cout << "1";
     else
         cout << "0";

    return 0;

}
