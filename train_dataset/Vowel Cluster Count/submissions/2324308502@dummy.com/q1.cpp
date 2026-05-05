#include <simplecpp>

main_program{
	int n,x=0;
	char a,b;
	cin >> n;
	cin >> a;
	while (n>1){
		cin >> b;
		if (a =='a' or a=='e' or a=='i' or a == 'o' or a=='u'){
			if (b =='a' or b=='e' or b=='i' or b== 'o' or b=='u'){
				n--;
				a=b;
				continue;
			}
			x++;
		}
		n--;
		a=b;
	}
	cout << x;
}