#include<iostream>
using namespace std;
#define MAX 15
int ccomp = 0; int cswap = 0;

int string_compare(char* first, char* second){
int i=0;
while(true){
	if(first[i]==second[i]) return 0;
	if(first[i]==0) return 1;
	if(second[i]==0) return -1;
	if(first[i] < second[i]) return 1;
	if(first[i] > second[i]) return -1;
	i++;
	}
return 0;
}

void myswap(char* A, char* B){
int i=0;
for(i=0; i<12; i++){
	char temp = A[i];
	A[i] = B[i];
	B[i] = temp;
	}
cswap++;
}

void string_sort(char A[MAX][MAX], int n){
	int i,j,temp=0;
	for(i=1;i<n;i++){
		j=i;
		while(j>0 && string_compare(A[j-1],A[j])==1){
			myswap(A[j],A[j+1]);
			j--;
		}
		ccomp++;
	}
}

void cin_strings(char A[MAX][MAX], int n){
	int i=0;
	for(i=0; i<n; i++) cin>>A[i];
	}

void cout_strings(char A[MAX][MAX], int n){
	int i=0;
	for(i=0; i<n; i++) {
		cout<<A[i]<<endl;
		}
	}

int main(){
int n; cin>>n;
char A[MAX][MAX];
cin_strings(A,n);
string_sort(A,n);
cout_strings(A,n);
cout<<ccomp<<" "<<cswap<<endl;
}

