#include<simplecpp>
main_program{
	float m;
	int n;
	cin >> m;
	n = m;
	if(n<0 && n%2==0) cout << n/2 << endl;
	if (n<0 && n%2!=0) cout <<n* n<<endl;
	if(n>0) {
		if (n%2 ==0) cout << m/3 << endl;
		if(n%2!=0) cout << n*n*n << endl;
	}
	if (n==0) cout << "00" << endl;
}
