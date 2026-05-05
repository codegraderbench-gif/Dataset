#include<iostream>
#include<cmath>
#include<cstring>
using namespace std;

int string_compare (char*first, char*second)
{
	int i = 0;
	
	while (true)
	{
		if (first[i] == 0 && second[i] == 0) return 0;
		if (first[i] == 0) return +1;
		if (second[i] == 0) return -1;
		if (first[i] < second[i]) return +1;
		if (first[i] > second[i]) return -1;
		
		i++;
	}
	
	return 0;	
}


void merge(int A[][12], int B1[][12], int B2[][12], int n1, int n2){
int cB1, cB2, cA; cB1 = cB2 = cA = 0; // counters for B1,B2,A respectively
{
int p=string_compare(B1,B2);
	if (p==+1)
	{
	 A[cA++] = B1[cB1++];
	}
	
	else if (p==(-1))
	{ 
	 A[cA++] = B2[cB2++];
	}
	
	
	
	
	else 
	{ 
	
	for(int i=0;i<12;i++)
	{
	c[cc++][i]=B1[i];
	c[cc++][i]=B2[i];
	} 
	}
}
	
	
	
	
	



void mergesort (char c[][12], int n)
{
	if (n > 1)
	{
	char B1[n/2][12], B2[n-n/2][12]; 
	for (int i=0;i<n/2;i++) { B1[i][12]= c[i][12]; }
	for (int i=n/2;i<n;i++) { B2[i-n/2][12]= c[i][12]; }
	mergesort(B1,n/2); 
	mergesort (B2,n-n/2);
	merge(c,B1,B2,n/2,n-n/2);
	}
}











int main()
{
int n;
cin>>n;
char a[n][12];

for(int i=0;i<n;i++)
{
cin>>a[i];
}


mergesort (a,n);



for(int i=0;i<n;i++)
{
cout<<a[i]<<endl;
}








}
