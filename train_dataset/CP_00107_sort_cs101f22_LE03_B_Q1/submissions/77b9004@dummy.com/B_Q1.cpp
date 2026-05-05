#include<iostream>
using namespace std;
#define MAX 100
/*int strlen(char *s){
int i = 0;
while (s[i] != '\0') i++;
return i;
}*/
int x=0;
int c=0;
int string_compare (char *A, char *B){
int i = 0;
x++;
while (true){
if (A[i]==0 && B[i]==0) return 0;
if (A[i]==0) return -1;
if (B[i]==0) return +1;
if (A[i]<B[i]) return -1;
if (A[i]>B[i]) return +1;
i++;
}
return 0;
}

void mswap(char **S,int n1,int n2){
	char* c = new char;
	int i;
	for(i=0;S[n1][i]!= '\0';i++){
		c[i] = S[n1][i];
	}
	c[i] = S[n1][i];

	int j;
	for(j=0;S[n2][j]!= '\0';j++){
		S[n1][j] = S[n2][j];
	}
	S[n1][j] = S[n2][j];

	int k;
	for(k=0;c[k]!= '\0';k++){
		S[n2][k] = c[k];
	}
	S[n2][k] = c[k];
}

void string_sort(char **S,int n){
int i,j;
for (i=2;i<n+1;i++){ 
j = i;
while (j > 1 && string_compare(S[j-1],S[j])==-1) {
mswap(S,j,j-1);
c++;
j = j - 1;
}
}
}

int main(){
int n;
cin >>n;
char **S=new char* [n+1];
for(int i=0;i<n+1;i++){
	S[i]=new char;
	cin.getline(S[i],12);
}
string_sort(S,n);
for(int i=1;i<=n;i++){
cout << S[i] << endl;}
cout << x << endl << c;
}