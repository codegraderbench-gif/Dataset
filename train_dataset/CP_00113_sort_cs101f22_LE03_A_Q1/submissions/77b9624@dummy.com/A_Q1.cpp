#include<iostream>
using namespace std;
int string_compare (char *first, char * second){
int i = 0;
while (true){
if (first[i] == 0 && second[i] == 0) return 0;
if (first[i] == 0) return -1;
if (second[i] == 0) return +1;
if (first[i] < second[i]) return -1;
if (first[i] > second[i]) return +1;
i++;
}
return 0;
}
void string_copy (char *dest, const char* source) {
	int i;
	for(i=0;source[i]!= '/0';i++){
		dest[i] = source[i];
	}
	dest[i] = source[i];
	}
void merge(char *A, char *b1, char *b2, int n1, int n2){
int cB1, cB2, cA; cB1 = cB2 = cA = 0; 
while (cB1 < n1 && cB2 < n2){

        if(string_compare(b1[cB1],b2[cB2])==-1)string_copy(A[cA++],b1[cB1++]); 

        else if (string_compare(b1[cB1],b2[cB2])==+1) string_copy(A[cA++],b2[cB2++]);

        else { string_copy(A[cA++],b1[cB1++]); string_copy(A[cA++],b2[cB2++]);} 
}

while(cB1 < n1)string_copy(A[cA++],b1[cB1++]);
while(cB2 < n2) string_copy(A[cA++],b2[cB2++]);;
}
void mergesort (char A[][100], int n){
if (n > 1){ 
		char b1[n/2][100], b2[n-n/2][100]; 
for (int i=0;i<n/2;i++) {string_copy(b1[i],A[i]); }
for (int i=n/2;i<n;i++) { string_copy(b2[i-n/2],A[i]); }
	mergesort(b1,n/2); mergesort (b2,n-n/2);
		merge(A,b1,b2,n/2,n-n/2);
}



int main()
{
int n;
cin >> n;
char c[n][100];

for(int i=0;i<n;i++)
{cin >> c[i];}
mergesort(c,n);
for(int i=0;i<n;i++)
{cout<< c[i] << endl;}
}


