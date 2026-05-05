//22B1068


#include <iostream>
using namespace std;
#define MAX 12

//global variables
int comp_count = 0, swap_count = 0;

void getstring(char mystr[][MAX], int n){
	for (int i = 0; i < n; i++){
		cin >> mystr[i];
	}
}

void printstring(char mystr[][MAX], int n){
	for (int i = n - 1; i >= 0; i--){
		cout << mystr[i] << "\n";
	}
}


int string_compare(char s1[], char s2[]){
	comp_count++;
	int c = 0; // counter
	while(s1[c] && s2[c]){
		if (s1[c] < s2[c])
			return 1;
		if (s2[c] < s1[c])
			return -1;
		c++;
	}
	if (s1[c] == 0 && s2[c] != 0)
		return 1;
	if (s1[c] != 0 && s2[c] == 0)
		return -1;


	return 0;
}

void string_sort(char s[][MAX], int n){  //using insertion sort
	for (int i = 1; i < n; i++){
		for (int j = i - 1; j >= 0; j--){
			
			if(string_compare(s[j+1], s[j]) != 1)
				break;
			swap(s[j+1], s[j]);
			swap_count++;
		}
	}
}


int main(){
	int n;
	cin >> n;
	char mystr[n][MAX];
	getstring(mystr, n);
	//printstring(mystr, n);
	string_sort(mystr, n);
	printstring(mystr, n);
	cout << comp_count << "\n" << swap_count;
}