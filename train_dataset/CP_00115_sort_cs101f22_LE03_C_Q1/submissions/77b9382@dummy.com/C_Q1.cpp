#include<iostream>
using namespace std;
int string_compare (char *first, char * second){
	int i = 0;
	while (true){
	if (first[i] == 0 && second[i] == 0) return 0;
	if (first[i] == 0) return +1;
	if (second[i] == 0) return -1;
	if (first[i] < second[i]) return +1;
	if (first[i] > second[i]) return -1;
	i++;
	}
	return 0;
}
void string_reverse_in_place (char* s){
	int n = string_length(s);
	for(int i=0;i<n/2;i++) swap(&s[i],&s[n-1-i]);
	s[n] = 0;
}

int main(){
	int m,n;
	cin >> m >> n;
	char first[m],second[n];
	for (int i=0;i<m;i++){
		cin >> first[i];
	}
	for (int i=0;i<n;i++){
		cin >> second[i];
	}



}
