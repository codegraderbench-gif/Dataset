#include<iostream>
using namespace std;
#define MAX 100
int string_compare(char *p, char* q)
{
	for(int k=0; k<11; k++)
	{
		if(p[k]==q[k]) continue;
		if(p[k]<q[k]) return -1;
		if(p[k]>q[k]) return 1;
	}
	return 0;
}
void string_sort( char A[][MAX], int n)
{
	
}
int main()
{
	int n;
	cin>>n;
	char A[MAX][MAX], B[MAX];
	cin>>B; int i=0;
	int i1=0;
	A=strtoq(B," ");
}
