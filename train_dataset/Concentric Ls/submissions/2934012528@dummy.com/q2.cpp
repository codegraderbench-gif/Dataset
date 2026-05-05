#include <simplecpp>
main_program{
	int n;
    bool b;
	cin >> n;
	for (int i =1; i <=n ; i++){
        for (int j = 1; j <=n ; j++){
            if (i%2 == 1 && j <= i) {cout << 'o'; b = 0;}
            else if (i%2 == 0 && j <= i) {cout << 'x'; b = 1;}
            else if (b) {cout << 'o'; b = 0;}
            else if (!b) {cout << 'x'; b = 1;}
        }
        cout << endl;
    }
}