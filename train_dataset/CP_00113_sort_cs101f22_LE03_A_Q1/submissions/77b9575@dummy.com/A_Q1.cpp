#include <iostream>
using namespace std;

void ti(char a[][100],int n){
	for(int i = 0;i<n;i++){
		cin >> a[i];
	}
}

void ms(char* x,char* y){
	for(int i = 0;i<12;i++){
		x[i] = y[i];
	}
}

int string_compare(char a[],char b[]){
	int cnt = 0;
	while(true){
		if(a[cnt] == 0 && b[cnt] == 0){return 0;}
                if(a[cnt] == 0){return -1;}
                if(b[cnt] == 0){return 1;}
		if(a[cnt] < b[cnt]){return 1;}
		if(a[cnt] > b[cnt]){return -1;}
		cnt++;
	}
	return 0;
}

void merge(char a[][100], char a1[][100], char a2[][100], int n1, int n2){
	int i = 0;
	int j = 0;
	int k = 0;
	while(i < n1 && j < n2){
		int piv = string_compare(a1[i],a2[j]);
		if(piv == 1){ms(a[k],a1[i]); i++; k++;}
		if(piv == -1){ms(a[k],a2[j]); j++; k++;}
		if(piv == 0){ms(a[k],a1[i]);k++; i++; ms(a[k],a2[j]);k++; j++;}
	}
	while(i < n1){
		ms(a[k],a1[i]); k++; i++;
	}
	while(j < n2){
		ms(a[k],a2[j]); k++; j++;
	}
}

void string_sort(char a[][100],int n){
	if(n > 1){
		char a1[n/2][100]; char a2[n - n/2][100];
		for(int i = 0;i<n;i++){
			for(int j = 0;j<12;j++){
				a1[i][j] = a[i][j];
			}
		}
		for(int l = n/2;l<n;l++){
			for(int k = 0;k<12;k++){
				a2[l-n/2][k] = a[l][k];
			}
		}
		string_sort(a1,n/2); string_sort(a2,n-n/2);
		merge(a,a1,a2,n/2,n-n/2);
	}
}

int main(){
	int n; cin >> n;
	char a[n][100];
	ti(a,n);
	string_sort(a,n);
	for(int i = 0;i<n;i++){
		cout << a[i] << endl;
	}
}
