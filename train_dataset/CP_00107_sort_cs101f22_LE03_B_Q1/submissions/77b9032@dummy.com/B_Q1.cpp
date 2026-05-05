#include <iostream>
using namespace std;

const int maxn = 15;

int times_string_compare = 0, times_string_swap = 0;


int string_len(char a[]){
	int i=0;
	while(a[i] != 0)i++;
	return i;
}

void string_swap(char a[], char b[]){
	times_string_swap++;
	for(int i=0; i<=max(string_len(a), string_len(b)); i++)swap(a[i], b[i]);
}


int string_compare(char a[], char b[]){
	times_string_compare++;

	int i = 0;
	while(a[i]==b[i] && a[i] != 0)i++;
	
	if(a[i] == 0 && b[i] == 0)return 0;
	else if(a[i] < b[i])return 1;
	else return -1;

}


void string_sort(char arr[][maxn], int n){

	for(int i = 1; i < n; i++){
		for(int j = i; j > 0 && string_compare(arr[j], arr[j-1]) == 1; j--){
			string_swap(arr[j], arr[j-1]);
		}
	}
}

int main(){
	
	int n; cin>>n;

	char arr[n][maxn];
	for(int i=0; i<n; i++)cin>>arr[i];

	string_sort(arr, n);

	for(int i=n-1; i>=0; i--)cout<<arr[i]<<"\n";	
	cout<<times_string_compare<<"\n";
	cout<<times_string_swap<<"\n";

	return 0;
}