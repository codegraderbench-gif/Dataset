#include<iostream>
using namespace std;

void input(char arr[][12], int n){
	for(int i = 0; i < n; i++){
		cin >> arr[i];
	}

}

void print(char arr[][12], int n){
	for(int i = 0; i < n; i++){
		cout << arr[i] << endl;
	}
}



int string_length(char str[]){
	int l = 0;

	while(str[l] != 0) l++;

	return l;
}

int string_compare(char str1[], char str2[]){
	int n1 = string_length(str1), n2 = string_length(str2); 
	int n = min(n1,n2);
	for(int i = 0; i < n; i++){
		if(str1[i] < str2[i])
			return 1;
		else if(str1[i] > str2[i])
			return -1;
		else 
			continue;
	}
	if(n1 < n2)
		return 1;
	else if(n1 > n2)
		return -1;
	else 
		return 0;
}

void string_copy(char str1[], char str2[]){
	for(int i = 0; i < 12; i++){
		str2[i] = str1[i];
	}
}

void string_swap(char arr[][12], int a, int b){
	char temp[12];
	string_copy(arr[a],	temp	);
	string_copy(arr[b],	arr[a]	);
	string_copy(temp,	arr[b]	);
}

void string_sort(char arr[][12], int n,  int &stringCompares, int &stringSwaps){

	int index_of_largest_str;

	for(int i = 1; i < n; i++){
		index_of_largest_str = i -1;
		for(int j = i; j < n; j++){
			if( string_compare(arr[index_of_largest_str], arr[j]) == 1){
				index_of_largest_str = j;
				
			}
			stringCompares++;
		}
		if(index_of_largest_str != i-1){
			string_swap(arr, index_of_largest_str, i-1);
			stringSwaps++;
		}
	}
}



int main(){
	int n;
	cin >> n;

	
	char arr[n][12];

	input(arr, n);

	int stringCompares = 0, stringSwaps = 0;
 	string_sort(arr,n, stringCompares, stringSwaps);

	print(arr,n);

	cout << stringCompares << endl << stringSwaps << endl;

}

