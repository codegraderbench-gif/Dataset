#include <simplecpp>

void print(int n){
	if(n < 10) cout << 0 << n << " ";
	else cout << n << " ";
}

main_program{
	int x = 0, y = 0, n;
	cin >> n;

	for(int i = n; i > 0; i--){
		x = 0;
		while(x+y < n){
			print((x+y)*(x+y+1)/2 + y + 1);
			x++;
		}
		cout << endl;
		y++;
	}
}