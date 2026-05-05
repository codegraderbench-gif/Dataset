#include <simplecpp>
main_program{

int n;
int k=3;
cin >> n;

if (n%2==0) {cout << "2" << endl; n=n/2;}

repeat (100000000)
{
	if (n%k==0) {cout << k << endl; n=n/k;}
	k = k+2;
}
}
