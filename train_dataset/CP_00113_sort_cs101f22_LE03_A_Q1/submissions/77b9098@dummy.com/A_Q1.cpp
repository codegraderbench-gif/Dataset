#include<iostream>
using namespace std;

int string_compare(char* str1, char* str2){
	int i=0, str1len = 0, str2len  = 0;

	while(str1[i] != 0){
		str1len++; i++;
	}
	i=0;
	while(str2[i] != 0){
		str2len++; i++;
	}
	i=0;
	while((i<str1len)&&(i<str2len)){
		if(str1[i]<str2[i]){return 1;}
		else if(str1[i]>str2[i]){return -1;}
		i++;
	}
	return 0;
}

void string_merge(char a[][12], int low, int mid, int high){
	

	char b1[mid-low+1][12], b2[high-mid][12];
	for(int i=0; i <mid-low+1; i++){for(int k=0; k<12; k++){b1[i][k] = a[low+i][k];}}
	for(int i=0; i <high-mid; i++){for(int k=0; k<12; k++){b2[i][k] = a[mid+i+1][k];}}

	int i=0, j=0, c=0;
	while((i<mid-low+1)&&(j<high-mid)){
		if((string_compare(b1[i], b2[j])==1)||(string_compare(b1[i], b2[j])==0)){
			for(int k=0; k<12; k++){a[low+c][k]=b1[i][k];}
				i++;
		}
		else if(string_compare(b1[i], b2[j])==-1){
			for(int k=0; k<12; k++){a[low+c][k]=b2[j][k];}
				j++;
		}
		c++;
	}

	while(i<mid-low+1){
		for(int k=0; k<12; k++){a[low+c][k]=b1[i][k];}
		i++;
		c++;
	}
	while(i<mid-low+1){
		for(int k=0; k<12; k++){a[low+c][k]=b2[j][k];}
		j++;
		c++;
	}
}

void string_sort(char arr[][12], int low, int high){
	if((high-low)==0){return;}
	else{
		int mid = (low+high)/2;
		string_sort(arr, low, mid);
		string_sort(arr, mid+1, high);

		string_merge(arr, low, mid, high);
	}
}

int main(){
	int n;
	cin >> n;
	char arr[n][12];
	for(int i=0; i<n; i++){cin >> arr[i];}
	
	string_sort(arr, 0, n-1);

	for(int i=0; i<n-1; i++){
		cout << arr[i] << endl;
	}
	cout << arr[n-1];
}