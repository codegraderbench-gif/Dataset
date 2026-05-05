#include<simplecpp>
main_program
{
	int n,k;
	cin >> n;
	if (n%2==0) cout << "2" << endl;//checking divisiblity by 2
	while(n%2==0){n=n/2;};//taking quotient till remainder is non-zero
	//for loop that checks divisibiity by odd primes by incrementing k by 2
	for(k=3;k<=n;k=k+2)
	{
		if (n%k==0) cout << k <<endl;//checking dividiblity by k
		while(n%k==0){n=n/k;};//taking quotient on dividing by k till remainder is non-zero
	} 
}
