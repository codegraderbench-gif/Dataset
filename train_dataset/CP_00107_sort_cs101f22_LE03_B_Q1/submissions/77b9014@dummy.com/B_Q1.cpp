#include<iostream>
using namespace std;

void string_copy (char *dest, const char* source) {
	int i;
	for(i=0;source[i]!= '\0';i++){
		dest[i] = source[i];
	}
	dest[i] = source[i];
}

void arrswap(char a[], char b[], int &no_swaps){
	no_swaps++;
	char temp[100];
	string_copy(temp,a);
	string_copy(a,b);
	string_copy(b,temp);
}

void arrinput(char a[][100],int n){
	for(int i = 0; i < n; i++) cin >>  a[i];
}

void arr_rev_print(char a[][100],int n){
	for(int i = n-1; i >= 0; i--) cout << a[i] << endl;
}

int string_compare(char a[], char b[],int &no_comp){
	no_comp++;
	int i = 0;
	while(true){
		if (a[i] == 0  && b[i] == 0) return 0;
		if (a[i] == 0) return -1;
		if (b[i] == 0) return 1;
		if (a[i]>b[i]) return 1;
		if (a[i]<b[i]) return -1;
		i++;
	}
	return 0;
}

void string_sort(char a[][100],int n, int &no_swaps, int &no_comp){
	int i, j;
    	for (i=0;i<n ;i++){
       	 	j = i;
        	while (j > 0 && string_compare(a[j-1],a[j],no_comp)==1){
       			arrswap(a[j-1],a[j],no_swaps);
            		j--;
        	}
    	}
}

int main(){
	int n;
	cin >> n;
	char a[n][100];
	int no_swaps = 0;
	int no_comp = 0;
	arrinput(a,n);
	string_sort(a,n,no_swaps,no_comp);
	arr_rev_print(a,n);
	cout << no_comp << endl << no_swaps;
	return 0;
}
