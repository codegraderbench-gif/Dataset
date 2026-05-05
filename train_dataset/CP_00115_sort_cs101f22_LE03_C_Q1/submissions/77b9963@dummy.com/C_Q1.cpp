#include<iostream>
#include<cstring>
using namespace std;

void get2Darray (int A[][11], int n1, int n2){
int i,j;
for(i=0;i<n1;i++){
		for(j=0;j<n2;j++){
			cout << "row: " << i <<", column: " << j << endl;
			cin >> A[i][j];
		}
}
}
int string_length (const char* x) 
{
	int L = 0;
	while (x[L] != 0) L++;
return L;
}

void string_reverse(char* s, char* rev_s){
int n = string_length(s);
for(int i=0;i<n;i++) rev_s[n-1-i] = s[i]; 
rev_s[n] = 0;
}

int strcmp (const char* first, const char* second){
int i = 0;
while (true){
if (first[i] == 0 && second[i] == 0) return 0;
if (first[i] == 0) return -1;
if (second[i] == 0) return +1;
if (first[i] < second[i]) return -1;
if (first[i] > second[i]) return +1;
i++;
}
return 0;
}
