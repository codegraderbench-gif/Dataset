#include <simplecpp>
main_program{
int n, rem, num;
cin >> n;
num = n;
if (n%2 == 0){
while (n%2 == 0){
if (n%2 == 0) {n = n/2;}
}
cout << 2 << endl;
}
for (int k = 3; k <= num; k = k + 2){
	rem = n%k;
	if (rem == 0) {n = n/k; cout << k <<endl;
}
}
}