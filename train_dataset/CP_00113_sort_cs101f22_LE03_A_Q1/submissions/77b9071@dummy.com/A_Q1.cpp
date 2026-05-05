#include <bits/stdc++.h>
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
void assign(char *a, char *b){
	int i=0; 
	while(b[i]!='\0'){a[i] = b[i]; i++;}
	a[i] = b[i];
}
void merge(char a[][12], char b1[][12], char b2[][12], int n1, int n2){
	int cb1 =0 , cb2 = 0, ca = 0;
	while(cb1 < n1 && cb2 < n2){
		if(string_compare(b1[cb1], b2[cb2]) == 1)
		{assign(a[ca], b1[cb1]); ca++; cb1++;}
		else if(string_compare(b1[cb1], b2[cb2]) == -1)
		{assign(a[ca], b2[cb2]); ca++; cb2++;}
		else{
			assign(a[ca], b1[cb1]);
			ca++; cb1++;
			assign(a[ca], b2[cb2]);
			ca++; cb2++;
		}
	}
	while(cb1 < n1){assign(a[ca], b1[cb1]); ca++; cb1++;}
	while(cb2 < n2){assign(a[ca], b2[cb2]); ca++; cb2++;}
}
void string_sort(char arr[][12] , int n){
	if( n>1){
	char a[n/2][12] , b[n - n/2][12];
	for(int i=0; i<n/2; i++){assign(a[i], arr[i]);}
	for(int i=n/2; i < n; i++){assign(b[i - n/2],arr[i]);}	
	string_sort(a, n/2);
	string_sort(b, n-n/2);
	merge(arr, a, b, n/2, n-n/2);
	}
}

int main(){
	int n;
	cin>>n;
	char arr[n][12];
	for(int i=0; i<n; i++){cin>>arr[i];}
	string_sort(arr, n);
	for(int i=0; i<n; i++){cout<<arr[i]<<'\n';}
	
	return 0;
}