#include<iostream>
#include<cstring>
#define MAX 12
using namespace std;

int string_compare(char a[MAX], char b[MAX]){
	int i=0;
	while(a[i]!='\0' && b[i]!='\0'){
		if(a[i]<b[i]){
			return 1;
		}
		else if(a[i]>b[i]){
			return -1;
		}
		else{
			i++;
		}
	}
	if(a[i]!='\0' && b[i]=='\0'){
		return -1;
	}
	else if(a[i]=='\0' && b[i]!='\0'){
		return 1;
	}
	return 0;
}

void merge(char a[][MAX], char b1[][MAX], char b2[][MAX], int n1, int n2){
	int ca=0, cb1=0, cb2=0;
	while(cb1<n1 && cb2<n2){
		if(string_compare(b1[cb1], b2[cb2])==1){
			strcpy(a[ca++], b1[cb1++]);
		}
		else if(string_compare(b1[cb1], b2[cb2])==-1){
			strcpy(a[ca++], b2[cb2++]);
		}
		else if(string_compare(b1[cb1], b2[cb2])==0){
			strcpy(a[ca++], b1[cb1++]);
			strcpy(a[ca++], b2[cb2++]);
		}
	}
	while(cb1<n1){
		strcpy(a[ca++], b1[cb1++]);
	}
	while(cb2<n2){
		strcpy(a[ca++], b2[cb2++]);
	}
}

void mergesort(char a[][MAX], int n){
	if(n>1){
		char b1[n/2][MAX];
		char b2[n-n/2][MAX];
		/*for(int i=0; i<n/2; i++){
			for(int j=0; a[i][j]!='\0' && a[i+n/2][j]!='\0'; j++){
				b1[i][j]=a[i][j];
				b2[i][j]=a[i+n/2][j];
			}
		}*/
		for(int i=0; i<n/2; i++){
			strcpy(b1[i], a[i]);
			
		}
		for (int i=n/2;i<n;i++){ 
			strcpy(b2[i-n/2], a[i]);
		}
		mergesort(b1, n/2);
		mergesort(b2, n-n/2);
		merge(a, b1, b2, n/2, n-n/2);
	}
}

int main(){
	int n;
	cin>>n;
	char a[n][MAX];
	for(int i=0; i<n; i++){
		cin>>a[i];
	}
	mergesort(a, n);
	for(int i=0; i<n; i++){
		cout<<a[i];
		cout<<endl;
	}
	return 0;
}




















