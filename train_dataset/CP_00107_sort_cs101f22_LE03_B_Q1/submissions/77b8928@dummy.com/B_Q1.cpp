#include <iostream>
using namespace std;

char** input(int &n){
	cin >> n;
	char **B = new char*[n];
	for(int i=0; i<n; i++){
		B[i] = new char[12];
		cin >> B[i];
	}
	return B;
}

int string_compare(char *a, char *b, int &c){
	c++;
	int i = 0;
	while(a[i] || b[i]){
		if(a[i] < b[i])return 1;	
		if(a[i] > b[i]) return -1;
		i++;
	}
	return 0;
}

void swap(char* &a, char* &b, int &s){
	s++;
	char *temp;
	temp = a;
	a = b;
	b = temp;
}

void string_sort(char **B, int n, int &c, int &s){
	int i, j;
	for (i=1;i < n;i++){
        	j = i;
        	while (j > 0 && (string_compare(B[j-1], B[j], c) <0) ) {
            		swap(B[j], B[j-1], s);
            		j = j - 1;
        	}
    	}
}

void revprint(char **B, int n){
	for(int i=n-1; i>-1; i--) cout << B[i] << endl;
}

void del(char** B, int n){
	for(int i=0; i<n; i++) delete [] B[i];
	delete [] B;
}

int main(){
	int n;
	int c = 0;
	int s = 0;
	char **B = input(n);
	string_sort(B, n, c, s);
	revprint(B, n);
	cout << c << endl;
	cout << s;
	del(B, n);
}



