#include <iostream>
#include <string>
using namespace std;
void update(int& a, int& b) {
	b += a;
	a = b-a;
}
bool checkNext(int& a, int& b) {
	int n;
	cin >> n;
	do update(a,b); while (b<n);
	return (b==n);
}
int main() {
	int size, t0=0, t1=1;
	string outp = "true";
	cin >> size;
	for (int i=0; i<size; i++)
		if (!checkNext(t0, t1)) outp = "false";
	cout << outp << endl;
}



