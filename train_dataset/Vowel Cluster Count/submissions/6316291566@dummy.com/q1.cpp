#include<simplecpp>
bool isvowel( char a) {
	
	int n = int(a);
	if ( n==97||n==101||n==105||n==111||n==117) {
		return true ;
	}
	else {
		return false ;
	}
}
main_program {
	int n, c =0 ;
	cin>>n;
	char a1, a2;
	cin>>a2;
	for ( int i = 1 ; i<n; i++) {
		a1 = a2 ;
		cin>>a2 ;
		if ( isvowel(a1) && isvowel(a2) == false) {
			c++;
		}
	}
	cout<<c<<endl;
}
