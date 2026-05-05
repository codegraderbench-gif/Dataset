#include<simplecpp>

main_program{
 int n;
 cin >> n;
if (n%2==0){cout << "2" << endl; n=float(n)/2.0;}
 for (int i=3; i<=n; i=i+2){

 	if (n%i==0){cout << i << endl; n=float(n)/float(i);}

 							}

			}