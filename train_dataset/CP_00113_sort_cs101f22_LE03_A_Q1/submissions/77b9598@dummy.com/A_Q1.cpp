#include<iostream>
using namespace std;
#define M 100

void strcpy(char *dest, const char* source) 
	{
	int i;
	for(i=0;source[i]!= '\0';i++){
		dest[i] = source[i];
	}
	dest[i] = source[i];
	}

int string_compare(char first[], char second[])
{
	int i = 0;
	while (true)
	{
		if (first[i] == 0 && second[i] == 0) return 0;
	if (first[i] == 0) return -1;
	if (second[i] == 0) return +1;
	if (first[i] < second[i]) return -1;
	if (first[i] > second[i]) return +1;
	i++;
}
return 0;
}


void merge(char A[][M], char B1[][M], char B2[][M], int n1, int n2)
{	int cB1, cB2, cA; cB1 = cB2 = cA = 0;
	while (cB1 < n1 && cB2 < n2)
	{
		if(string_compare(B1[cB1],B2[cB2])==-1) strcpy(A[cA++] , B1[cB1++]);
		else if(string_compare(B1[cB1],B2[cB2])== 1) strcpy(A[cA++] , B2[cB2++]);
		else if (string_compare(B1[cB1],B2[cB2])== 0) { strcpy(A[cA++] , B1[cB1++]); 
		strcpy(A[cA++] , B2[cB2++]);}
	}
	while(cB1 < n1) strcpy(A[cA++] , B1[cB1++]);
	while(cB2 < n2) strcpy(A[cA++] , B2[cB2++]);
	
}

	


void mergesort(char A[][M] ,int n)
{
	if (n > 1)
	{
		char B1[n/2][M], B2[n-n/2][M]; 
		for (int i=0;i<n/2;i++) { strcpy (B1[i], A[i]); }
		for (int i=n/2;i<n;i++) { strcpy(B2[i-n/2], A[i]); }
		mergesort(B1,n/2); mergesort (B2,n-n/2);
		merge(A,B1,B2,n/2,n-n/2);
	}
}

int main()
{
	int n;
	cin >> n;
	char a[n][M];
	for(int i =0 ; i<n;i++)
	{
		cin >> a[i];
	}
	
	mergesort(a,n);
	for(int i =0 ; i< n ; i++)
	{
		cout << a[i] << endl;
	}
}
