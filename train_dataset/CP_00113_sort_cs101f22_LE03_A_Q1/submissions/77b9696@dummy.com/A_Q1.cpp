#include<iostream>

using namespace std;

#define MAX 12

int string_compare(char *x, char *y){
	int i=0;
	while(x[i]!=0 && y[i]!=0){
		if(x[i]>y[i]) {return -1;}
		else if(x[i]<y[i]) {return 1;}
		i++;
	}
	if(x[i]!=0 && y[i]==0) return -1;
	else if(x[i]==0 && y[i]!=0) return 1;
	else return 0;
}

void str_copy(char A[],char B[]){
	int i=0;
	while(B[i]!=0){
		A[i]=B[i];
		i++;
	}
	A[i]=0;
	
}

void merge(char b1[][MAX],char b2[][MAX],char A[][MAX],int n1,int n2){
	int c1,c2,c3;
	c1=c2=c3=0;
	while(c1<n1 && c2<n2){
		if(string_compare(b1[c1],b2[c2])==-1){str_copy(A[c3],b2[c2]); c3++;c2++;}
		else if(string_compare(b1[c1],b2[c2])==1){str_copy(A[c3],b1[c1]); c3++; c1++;}
		else {str_copy(A[c3],b1[c1]); c3++;c1++;}
	}
	while(c1<n1){str_copy(A[c3],b1[c1]); c3++;c1++;}
	while(c2<n2){str_copy(A[c3],b2[c2]); c2++;c3++;}
}

void merge_sort(char A[][MAX],int n){
	if(n>1){
		char B1[n/2][MAX];
		char B2[n-n/2][MAX];
		for(int i=0;i<n/2;i++){str_copy(B1[i],A[i]);}
		for(int i=n/2;i<n;i++){str_copy(B2[i-n/2],A[i]);}
		merge_sort(B1,n/2);
		merge_sort(B2,n-n/2);
		merge(B1,B2,A,n/2,n-n/2);
	}
}

int main(){
	int n;
	cin>>n;
	char A[n][MAX];
	for(int i=0;i<n;i++){
		cin>>A[i];
	}
	merge_sort(A,n);
	for(int i=0;i<n;i++){
		cout<<A[i]<<endl;
	}
}










