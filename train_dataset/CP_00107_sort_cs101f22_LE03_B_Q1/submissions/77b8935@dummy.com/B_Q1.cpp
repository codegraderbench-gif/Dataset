#include<iostream>
using namespace std;

int string_compare(char* A,char* B) {
	int i=0;
	while(A[i] && B[i]) {
		if(A[i]<B[i]) return 1;
		if(A[i]>B[i]) return -1;
		i++;
	}
	if(!A[i] && !B[i]) return 0;
	if(A[i]) return -1;
	return 1;
}

void string_copy(char* A,char* B) {
	while(*A) *B++=*A++;
	*B='\0';
}

void string_swap(char* A,char* B) {
	char* temp=new char[12];
	string_copy(A,temp);
	string_copy(B,A);
	string_copy(temp,B);
}

void string_sort(char strings[][12],int n,int& swap_cnt,int& comp_cnt) {
	for(int i=1;i<n;i++) {
		int j=i;
		while(j>0) {
			comp_cnt++;
			if(string_compare(strings[j-1],strings[j])>=0) break;
			swap_cnt++;
			string_swap(strings[j-1],strings[j]);
			j--;
		}
	}
}

int main() {
	int n,swap_cnt=0,comp_cnt=0;
	cin >> n;
	char strings[n][12];
	for(int i=0;i<n;i++) cin >> strings[i];
	string_sort(strings,n,swap_cnt,comp_cnt);
	for(int i=n-1;i>=0;i--) cout << strings[i] << '\n';
	cout << comp_cnt << '\n' << swap_cnt << endl;
	return 0;
}
