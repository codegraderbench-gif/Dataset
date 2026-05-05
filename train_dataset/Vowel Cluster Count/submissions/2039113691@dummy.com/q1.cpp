#include <simplecpp>

main_program{
	
	int n,count=0;
	char c;
	cin >> n;

	repeat(n){
		cin >> c;
		if(c=='a'||c=='e'||c=='i'||c=='o'||c=='u') count++;


	}

	cout << count << endl;

}
