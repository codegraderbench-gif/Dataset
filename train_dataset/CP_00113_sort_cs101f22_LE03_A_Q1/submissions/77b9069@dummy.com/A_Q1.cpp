#include<iostream>
using namespace std;

int string_compare (char *first, char *second){
int i = 0;
while (true){
if (first[i] == 0 && second[i] == 0) return 0;
if (first[i] == 0) return +1;
if (second[i] == 0) return -1;
if (first[i] < second[i]) return +1;
if (first[i] > second[i]) return -1;
i++;
}
return 0;
}

void string_copy (char *dest, const char* source) {
	int i;
	for(i=0;source[i]!= 0;i++){
		dest[i] = source[i];
	}
	dest[i] = source[i];
	}
void merge(char A[][12], char B1[][12], char B2[][12], int n1, int n2){
int cB1, cB2, cA; cB1 = cB2 = cA = 0; 
while (cB1 < n1 && cB2 < n2){
	
	if (string_compare(B1[cB1],B2[cB2])>0) string_copy(A[cA++],B1[cB1++]); 
	
	else if (string_compare(B1[cB1],B2[cB2])<0) string_copy(A[cA++],B2[cB2++]);
	
	else { string_copy(A[cA++],B1[cB1++]); string_copy(A[cA++],B2[cB2++]);} 
}

while(cB1 < n1) string_copy(A[cA++],B1[cB1++]);
while(cB2 < n2) string_copy(A[cA++],B2[cB2++]);
}

void string_sort (char A[][12], int n){
if (n > 1){
		char B1[n/2][12];char B2[n-n/2][12]; 
for (int i=0;i<n/2;i++) { string_copy(B1[i],A[i]); }
for (int i=n/2;i<n;i++) { string_copy(B2[i-n/2],A[i]); }
	string_sort(B1,n/2); string_sort (B2,n-n/2);
		merge(A,B1,B2,n/2,n-n/2);
}
}



int main()
{
	int n;
	cin>>n;
	char A[n][12];
	for(int i=0;i<n;i++)
	{
		cin>>A[i];
	}
	string_sort(A,n);
	
	for(int i=0;i<n;i++)
	{
		cout<<A[i]<<endl;
	}
	return 0;
}
