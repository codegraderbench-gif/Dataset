#include<iostream>
using namespace std;
#define MAX 100
int length(char A[1][MAX])
{
int l=0;
while(A[0][l]!=0)
{l++;}
return l;
}
int string_compare(char A[1][MAX],char B[1][MAX],int a,int b)
{
int m;
m=length(A);
for(int j=0;j<m;j++)
{
if(A[a][j]>B[b][j])
{
return 1;
}
else if(A[a][j]<B[b][j])
{
return -1;
}
else 
{
continue;
}
}
return 0;
}
void merge(char A[MAX][MAX], char B1[MAX][MAX], char B2[MAX][MAX], int n1, int n2){
int cB1, cB2, cA; cB1 = cB2 = cA = 0; 
while (cB1 < n1 && cB2 < n2){
	int x=string_compare(B1,B2,cB1,cB2);
	if (x==1) 
	{int j=0;
	while(B2[cB2][j]!=0)
	{
	A[cA] [j]= B2[cB2][j];
	j++; 
	}
	cA++;
	cB2++;
	}
	else if (x==-1) 
	{int j=0;
	while(B1[cB1][j]!=0)
	{
	A[cA] [j]= B1[cB1][j];
	j++; 
	}
	cA++;
	cB1++;
	}

	else { 
	{int j=0;
	while(B1[cB1][j]!=0)
	{
	A[cA] [j]= B2[cB1][j];
	j++; 
	}
	cA++;
	cB1++;
	}
	} 
}
while(cB1 < n1) 
{int j=0;
	while(B1[cB1][j]!=0)
	{
	A[cA] [j]= B2[cB1][j];
	j++; 
	}
	cA++;
	cB1++;
	};
while(cB2 < n2) 
{int j=0;
	while(B2[cB2][j]!=0)
	{
	A[cA] [j]= B2[cB2][j];
	j++; 
	}
	cA++;
	cB2++;
	}
}
void string_sort (char A[][MAX], char n){
if (n > 1)
{
char B1[n/2][MAX], B2[n-n/2][MAX]; 
for (int i=0;i<n/2;i++) 
{ 
int j=0;
while(A[i][j]!=0)
{
B1[i] [j]= A[i][j];
j++;
}
for (int i=n/2;i<n;i++) 
{
int j=0;
while(A[i][j]!=0)
{
B2[i-n/2] [j]= A[i][j];
j++;
}
}
string_sort(B1,n/2); string_sort(B2,n-n/2);
merge(A,B1,B2,n/2,n-n/2);
}
}
for(int i=0;i<n;i++)
{int j=0;
while(A[i][j]!=0)
{
cout<<A[i][j];
}
}
}

int main()
{
int n;
cin>>n;
char A[n][MAX];
int count=0;
while(cin.getline(A[count++],20));
string_sort(A,n);
}

