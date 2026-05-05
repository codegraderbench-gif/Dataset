#include<iostream>
using namespace std;
int string_compare (char first[][20], char second[][20], int cb1, int cb2)
{
int i = 0;
while (true)
{
if (first[cb1][i] == 0 && second[cb2][i] == 0) return 0;
if (first[cb1][i] == 0) return -1;
if (second[cb2][i] == 0) return +1;
if (first[cb1][i] < second[cb2][i]) return -1;
if (first[cb1][i] > second[cb2][i]) return +1;
i++;
}
}
void string_copy (char *dest, const char* source) 
	{
	int i;
	for(i=0;source[i]!= 0;i++){
		dest[i] = source[i];
	}
	dest[i] = source[i];
	}
void merge(char A[][20], char b1[][20], char b2[][20], int n1, int n2){
int cb1, cb2, cA; cb1 = cb2 = cA = 0;
while (cb1 < n1 && cb2 < n2)
	{
	int t = string_compare(b1,b2,cb1,cb2);
	if (t==-1) string_copy(A[cA++],b1[cb1++]);
	else if (t== +1) string_copy(A[cA++],b2[cb2++]);
	else { string_copy(A[cA++],b1[cb1++]);string_copy(A[cA++],b2[cb2++]);}
	}
while(cb1 < n1) string_copy(A[cA++],b1[cb1++]);
while(cb2 < n2) string_copy(A[cA++],b2[cb2++]);
}

void string_sort (char a[][20], int n)
{
if (n > 1){
		char b1[n/2][20], b2[n-n/2][20]; 
for (int i=0;i<n/2;i++) { string_copy(b1[i],a[i]); }
for (int i=n/2;i<n;i++) {string_copy(b2[i-n/2],a[i]); }
string_sort(b1,n/2); string_sort(b2,n-n/2);
merge(a,b1,b2,n/2,n-n/2);
}
}
int main()
{
int n;
cin>>n;
n=n+1;
char strg[n][20];
for(int i=0; i<n; ++i)
	{
	cin.getline(strg[i],20);
	}
string_sort(strg,n);
for(int j=0; j<n-1;++j)
	{
	cout<<strg[j]<<endl;
	}
cout<<strg[n-1];
}
