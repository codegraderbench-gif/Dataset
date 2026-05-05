#include <simplecpp>

main_program{
	int n;
	cin >> n;
	for(int i=1;i<n+1;i++){
		repeat(i){
			if(i%2==0) cout << "x";
			else  cout << "o";
		}
		if(i%2==0) {
			repeat((n-i)/2) {cout << "ox";}
			if(n%2 ==1) {cout << "o";}
		}
		else{
			repeat((n-i)/2) {cout << "xo";}
			if(n%2==0) { cout << "x";}
		}
		cout << endl;
	}
}