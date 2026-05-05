#include<iostream>
#define MAX 12
using namespace std;

int string_compare (char* first, char* second){
	int i = 0;
	while (true){
		if (first[i] == 0 && second[i] == 0) return 0;
		if (first[i] == 0) return -1;
		if (second[i] == 0) return +1;
		if (first[i] < second[i]) return +1;
		if (first[i] > second[i]) return -1;
		i++;
	}
	return 0;
}

void Merge(char string_arr[][MAX], char B1[][MAX],char B2[][MAX], int n1, int n2){
	int cB1, cB2, cA; cB1 = cB2 = cA = 0; 
	while (cB1 < n1 && cB2 < n2){
		int condition=string_compare(B1[cB1],B2[cB2]);
		if (condition==1) {
			for(int t=0;t<MAX;t++)string_arr[cA++][t] = B1[cB1++][t]; 
		}
		else if (condition==-1) {
			for(int t=0;t<MAX;t++)string_arr[cA++][t] = B2[cB2++][t];
		}
		else if (condition==0){
			for(int t=0;t<MAX;t++){
				string_arr[cA++][t] = B1[cB1++][t]; 
				string_arr[cA++][t] = B2[cB2++][t];
			}
		} 
	}
	while(cB1 < n1) {
		for(int t=0;t<MAX;t++)string_arr[cA++][t] = B1[cB1++][t];
	}
	while(cB2 < n2) {
		for(int t=0;t<MAX;t++)string_arr[cA++][t] = B2[cB2++][t];
	}
}


void string_sort(char string_arr[][MAX],int n){
	if(n>1){
		char B1[n/2][MAX];char B2[n-n/2][MAX];
		for(int i=0;i<n/2;i++){
			for(int t=0;t<MAX;t++)B1[i][t]=string_arr[i][t];
		}
		for(int i=n/2;i<n;i++){
			for(int t=0;t<MAX;t++)B2[i-n/2][t]=string_arr[i][t];
		}
		string_sort(B1,n/2);string_sort(B2,n-n/2);
		Merge(string_arr,B1,B2,n/2,n-n/2);
	}
}

int main(){
	int n;
	cin>>n;
	char string_arr[n][MAX];
	for(int i=0;i<n;i++){
			cin.getline(string_arr[i],MAX);
	}
	string_sort(string_arr,n);
	for(int i=0;i<n;i++){
		for(int t=0;t<MAX;t++){
			cout<<string_arr[i][t];
		}
		cout<<endl;
	}
	
}
