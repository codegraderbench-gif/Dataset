#include <iostream>
using namespace std;

void swAp (char *&s1, char *&s2, int &swap_count){
	swap_count++;

	char *s = s1;
	s1 = s2;
	s2 = s;
}

int str_compare (char *s1, char *s2, int &comp_count){
	comp_count++;

	int i = 0;
	for (; s1[i] != 0 && s2[i] != 0; i++){
		if (s1[i] != s2[i]){
			break;
		}
	}
	if (s1[i] == 0 && s2[i] == 0){
		return 0;
	}
	else if (s1[i] == 0){
		return 1;
	}
	else if (s2[i] == 0){
		return -1;
	}
	else if (s1[i] < s2[i]){
		return 1;
	}
	else{
		return -1;
	}
}

void stringSort (char **&s, int n, int &comp_count, int &swap_count){
	for (int i = 0; i < n; i++){
		for (int j = i-1; j >= 0; j--){
			if (str_compare(s[j], s[j+1], comp_count) == -1){
				swAp(s[j], s[j+1], swap_count);
			}
			else{
				break;
			}
		}
	}
}

int main(){
	int n = 0, comp_count = 0, swap_count = 0;
	cin >> n;
	char **s = new char*[n];
	for (int i = 0; i < n; i++){
		s[i] = new char[12];
	}

	for (int i = 0; i < n; i++){
		cin >> s[i];
	}

	stringSort(s, n, comp_count, swap_count);

	for (int i = 0; i < n; i++){
		cout << s[n-1-i] << "\n";
	}
	cout << comp_count << "\n" << swap_count;

	return 0;
}
