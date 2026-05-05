#include <iostream>
#define MAX 12
using namespace std;

void string_copy (char s1[], char s2[]){	//copies s2 into s1
	int i = 0;
	while (s2[i] != '\0'){
		s1[i] = s2[i];
		i++;
	}
	s1[i] = '\0';
}

int string_compare (char s1[], char s2[]){	//1 if s1 > s2, -1 if s1 < s2, 0 if equal
	int i = 0;
	while (true){
		if (s1[i] == '\0' and s2[i] == '\0') {return 0;}
		else if (s1[i] > s2[i]) {return 1;}	//0 is the smallest ASCII value so it doesn't matter if 1 string ends early
		else if (s1[i] < s2[i]) {return -1;}	//function will anyway consider it the smaller string
		i++;
	}
}

void merge (char s1[][MAX], char s2[][MAX], char s[][MAX], int n1, int n2){
	int cp1, cp2, cp;
	cp1 = cp2 = cp = 0;

	while (cp1 < n1 && cp2 < n2){
		if (string_compare(s1[cp1], s2[cp2]) == 1){	//if s1 is bigger s2 is merged first
			string_copy(s[cp], s2[cp2]);
			cp++; cp2++;
		}
		else {	//even if both strings are equal it's ok for s1 to get added first, doesn't matter
			string_copy(s[cp], s1[cp1]);
			cp++; cp1++;
		}
	}
	//remaining elements
	while (cp1 < n1) {
		string_copy(s[cp], s1[cp1]);
		cp++; cp1++;
	}
	while (cp2 < n2) {
		string_copy(s[cp], s2[cp2]);
		cp++; cp2++;
	}
}

void string_sort (char s[][MAX], int n){
	if (n <= 1) {return;}
	char s1[n/2][MAX],  s2[n-n/2][MAX];
	int i = 0;
	for (int i = 0; i < n/2; i++) {string_copy(s1[i], s[i]);}
	for (int i = n/2; i < n; i++) {string_copy(s2[i-n/2], s[i]);}
	string_sort(s1, n/2); string_sort(s2, n-n/2);
	merge(s1, s2, s, n/2, n-n/2);
}

int main(){
	int n; cin >> n;
	char s[n][MAX]; for (int i = 0; i < n; i++) {cin >> s[i];}
	string_sort(s, n);
	for (int i = 0; i < n; i++) {cout << s[i] << endl;}
}
