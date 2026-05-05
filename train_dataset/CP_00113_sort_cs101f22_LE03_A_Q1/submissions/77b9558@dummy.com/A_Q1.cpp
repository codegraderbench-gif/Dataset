#include<iostream>
using namespace std;
#define MAX 100

int string_compare(char *x, char *y) {
	int i = 0 ;
	while (x[i] != '\0') i++ ;
	int l1 = i ;
	int j = 0 ;
	while (y[j] != '\0') j++ ;
	int l2 = j ;
	for (int k=0 ; k<max(l1,l2) ; k++ ) {
		int j=0 ;
		if ((int)x[k] < (int)y[k]) return 1;
		else if ((int)x[k] > (int)y[k]) return -1 ;
		else if ((int)x[k] == (int)y[k]) j++ ;
		
	}
	if (j == l1) return 0;
	  
}

void merge(char **a, char **a1, char *b1, char *b2, int n1, int n2){
int cB1, cB2, cA; cB1 = cB2 = cA = 0; 
while (cB1 < n1 && cB2 < n2){
	if (string_compare(b1, b2)== 1) a1[cA++] = b1;cB1++; 
	else if (string_compare(b1, b2)== -1) a1[cA++] = b2;cB2++;
	else { a1[cA++] = b1;cB1++; a1[cA++] = b2;cB2++;} 
}
while(cB1 < n1) a1[cA++] = b1;cB1++;
while(cB2 < n2) a1[cA++] = b2;cB2++;
}

void string_sort (char**a,char**a1 int n) {
	if (n>1) {
		char b1[n/2][12], b2[n-n/2][12] ;
		for (int i=0 ; i<n/2 ; i++) {b1[i][12] = a[i][12];}
		for (int i=n/2 ; i<n ; i++) {b2[i-n/2][12] = a[i][12];}
		string_sort(b1,n/2) ; string_sort(b2,n-n/2) ;
		merge (a, a1, b1, b2, n/2, n-n/2) ;	
	}
}

int main() {
	int n;
	cin>>n;
	char a[n][12];
	char a1[n][12];
	for(int i=0 ; i<n ; i++) {
		cin>>a[i];
	}
	string_sort (a,a1,n);
	for(int i=0 ; i<n ; i++) {
		cout<<a1[i]<<endl;
	}
}