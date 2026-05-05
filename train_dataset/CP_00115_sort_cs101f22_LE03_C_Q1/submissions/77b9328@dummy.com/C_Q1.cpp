#include<iostream>
using namespace std;
#define max 100
int strln (char *a) {
	int c = 0;
	for (int i = 0; a[i] != '\0'; i++) {
		c++;
	}
	return c;
}
void swap (char *a, char *b) {
	char temp[max];
	for (int i=0; i < strln (b); i++) {
		temp[i] = b[i];
	}
	temp [strln(b)] = '\0';
	for (int i=0; i < strln (a); i++) {
		b[i] = a[i]; 
	}
	b[strln(a)] = '\0';
	for (int i=0; i < strln (temp); i++) {
		a[i] = temp[i]; 
	}
	a[strln(temp)] = '\0';
}
int string_compare (char *a, char *b) {
	int c = 0;
	for (int i=0; a[i] != '\0' && b[i] != '\0'; i++) {
		if (a[i] > b[i]) {
			return -1;
		}
		else if (a[i] < b[i]) {
			return 1;
		}
		else {
			c++;
		}
	}
	if (strln (a) > strln (b)) {
		return -1;
	}
	else if (strln (a) < strln (b)) {
		return 1;
	}
	else if (c == strln (a) && c == strln (b)) {
		return 0;
	}
	return 0;
}
void string_sort (char a[][max], int n) {
	int c = 0, d = 0;
	for (int i = 0; i<n-1; i++) {
		for (int j =0; j<n-i-1; j++) {
			d++;
			if (string_compare (a[j], a[j+1]) == 1) {
				swap(a[j],a[j+1]);
				c++;
			}
		}
	}
	cout << c << " " << d;
}
int main () {
	int n;
	cin >> n;
	char str[n][max];
	for (int i = 0; i<n; i++) {
		cin >> str[i];
	}
	string_sort (str, n);
	for (int i = 0; i<n; i++) {
		cout << str[i] << " ";
	}
}
			
