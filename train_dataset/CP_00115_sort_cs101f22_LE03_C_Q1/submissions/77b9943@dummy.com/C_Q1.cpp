#include <iostream>
#include <cmath>

using namespace std;

#define ll long long
#define MAX 12

int string_compare(char *a, char *b)
{
	int i = 0;
	while (i < MAX) {
		if (a[i] == 0 && b[i] == 0)
			return 0;
		if (a[i] < b[i])
			return 1;
		if (a[i] > b[i])
			return -1;
		i++;
	}
}

void swapStrings(char *a, char *b)
{
	char temp[MAX];
	for (int i = 0; i < MAX; i++) {
		temp[i] = a[i];
		a[i] = b[i];
		b[i] = temp[i];
	}
}

void string_sort(char string[][MAX], int n, int &ccompare, int &cswap)
{
	for (int i = 0; i < n - 1; i++) {
		bool flag = false;
		for (int j = 0; j < n - i - 1; j++) {
			ccompare++;
			if (string_compare(string[j], string[j + 1]) > 0) {
				swapStrings(string[j], string[j + 1]);
				cswap++;
				flag = true;
			}
		}
		if (!flag)
			break;
	}
}

void printStrings(char string[][MAX], int n)
{
	for (int i = 0; i < n; i++)
		cout << string[i] << " ";
	cout << endl;
}

int main()
{
	int n;
	cin >> n;

	char string[15][MAX];

	for (int i = 0; i < n; i++)
		cin >> string[i];

	int ccompare = 0, cswap = 0;

	string_sort(string, n, ccompare, cswap);
	printStrings(string, n);
	cout << ccompare << " " << cswap << endl;
}
