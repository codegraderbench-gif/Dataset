#include<iostream>
#include<cstring>
using namespace std;

#define max 100
int string_compare(char* a,char* b)
{
	int i=0;
	if(a[i]==0 && b[i]!=0)return 1;
	if(a[i]!=0 && b[i]==0)return -1;
	if(a[i]==0 && b[i]==0)return 0;
	while(a[i]!=0 && b[i]!=0)
	{
		if(a[i]>b[i]) return -1;
		if(a[i]<b[i]) return 1;
		i++;
	}
	if(a[i]==0 && b[i]!=0) return 1;
	if(a[i]!=0 && b[i]==0) return -1;
	if(a[i]==0 && b[i]==0) return 0;
}
void insertion_sort(char a[][max],int n)
{
	int i,j;
	for(i=1;i<n;i++)
	{
	 j=i;
	while(j>0)
	{
	if(string_compare(a[j-1],a[j])==-1) 
		{
		char* e=a[j-1];
		char *f=a[j];
		a[j]=e;
	a[j-1]=f;
		
		}
	j--;
	}
	}
}

int main()
{
	int n;
	cin>>n;
	char a[max][max];
	for(int i=0;i<n;i++)
	{
		cin>>a[i];
	}
	insertion_sort(a,n);
	for(int i=n-1;i>=0;i--)
	{
	 cout<<a[i]<<endl;
	}
}

