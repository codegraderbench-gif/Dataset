#include<iostream>
using namespace std;

int string_compare(char *s1, char *s2){
	int i = 0;
	while(true){
		if(s1[i] == 0 && s2[i] == 0){
			return 0;
		}
		if (s1[i] == 0){
			return 1;
		}
		if (s2[i] == 0){
			return -1;
		}
		if (s1[i] > s2[i]){
			return -1;
		}
		if (s2[i] > s1[i]){
			return 1;
		}
		i++;
	}
}


void string_sort(char**s, int n){
	int compares = 1, swaps = 0;
	int i, j;
	for(int i = 1; i<n; i++){
		j = i;
		compares++;
		while(j>0 && string_compare(s[j-1], s[j]) == -1){
 			char * temp = s[j];
 			s[j] = s[j-1];
 			s[j-1] = temp;
 			swaps++;
			j = j-1;
		}
	}	
	for(int i = n-1; i>=0; i--){
		cout << s[i] << "\n";
	}
	cout << compares << "\n" << swaps;
}

int main(){
	int n; cin >> n;
	char ** s =  new char*[n];
	for(int i = 0; i<n; i++){
		char *t = new char[12];
		cin >> t;
		s[i] = t;
	}
	string_sort(s, n);
}
