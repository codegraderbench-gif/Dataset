#include<iostream>
using namespace std;

int string_compare(char* a, char* b){
	int i=0, j=0;
	while(i<12 && a[i] != 0 && b[i] != 0){
		if(a[i] < b[i]) return 1;
		if(a[i] > b[i]) return -1;
		if(a[i] == b[i]) i++;
	}
	if(a[i] == 0 && b[i] == 0) return 0;
	else if(a[i] == 0) return 1;
	else if(b[i] == 0) return -1;
}

void string_sort(char A[][12], int n){
	int swp=0, strcom=0, i, j;
	for(i=1; i<n; i++){
		j = i;
		while(j>0){
			int p = string_compare(A[j-1], A[j]);
			if(p == 1 || p == 0){strcom++; break;}
			if(p == -1){
				for(int y=0; y<12; y++){
					char temp = A[j-1][y];
					A[j-1][y] = A[j][y];
					A[j][y] = temp;
				}
				swp++; strcom++;
			}
			j--;
		}
	}
	for(int d=n-1; d>=0; d--){
		cout << A[d] << endl;
	}
	cout << strcom << endl << swp << endl;
}

int main(){
	int n;
	cin >> n;
	char A[n][12];
	for(int i=0; i<n; i++){
		cin >> A[i];
	}
	string_sort(A, n);
}
