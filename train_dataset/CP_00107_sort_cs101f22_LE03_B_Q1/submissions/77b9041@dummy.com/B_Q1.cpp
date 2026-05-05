#include<iostream>
using namespace std;
const int MAX = 100;

int string_compare(char *a, char *b,int& compare_count){
	int i = 0;	
	compare_count++;
	while(a[i]!='\0' && b[i] != '\0' ){
		if(a[i]<b[i]) return 1;
		else if(a[i]>b[i]) return -1;
		else i++;
	}

	if(a[i] != '\0') return 1;
	else if(b[i] != '\0') return -1;
	else return 0;

}

void string_sort(char **s,int n,int& compare_count,int& swap_count){
	
	int i,j;
	for(int i = 1; i<n; i++){
		j = i;
		
		bool flag = false; 

		while(j>0 && string_compare(s[j-1], s[j], compare_count) == -1){
			flag = true;
			char *c = s[j-1];
			s[j-1] = s[j];
			s[j] = c;
			j--;
			swap_count++;
		}
	}
}

int main(){

	int n;
	cin >>n;
	char d[n][MAX];
	char *s[n];

	for(int i = 0; i<n; i++){
		cin>>d[i];
		s[i] = d[i];
		
	}

	int compare_count = 0, swap_count = 0;

	string_sort(s,n,compare_count,swap_count);
	for(int i = n-1; i>=0;i--){
		cout<<s[i]<<'\n';
	}
	cout<<compare_count<<'\n'<<swap_count;
	
}