#include<iostream>
#define MAX 100
using namespace std;
int strComp=0, strSwap=0;
void print(char a[][MAX], int n)
{
	for(int i=0;i<n;i++)
	{
		cout<<a[i]<<endl;
	}
}
void string_swap(char a[], char b[])
{
	char temp[MAX]; int i=0,j=0,k=0;
	while(a[i]!=0){temp[i]=a[i]; i++;}
	temp[i]=0;
	while(b[j]!=0){a[j]=b[j]; j++;}
	a[j]=0;
	while(temp[k]!=0){b[k]=temp[k]; k++;}
	b[k]=0;
}
int string_compare(char a[], char b[])   //first before second = 1
{
	int i=0; strComp++;
	while(1)
	{
		if(a[i]==0 && b[i]==0) return 0;
		if(a[i]==0) return 1;
		if(b[i]==0) return -1;
		if(a[i]>b[i]) return -1;
		if(b[i]>a[i]) return 1;
		if(a[i]=b[i]) i++;
	}
}
void string_sort(char a[][MAX], int n)
{
	int i,j;
	for(int i=0;i<n;i++)
	{

		j=i;

		while(j>0)
		{
			if(string_compare(a[j-1],a[j])==1)
			{
				string_swap(a[j-1],a[j]);
				strSwap++;
			}
			j--;
		}
	}
}

int main()
{
	int n;
	cin>>n;
	char parent [MAX][MAX];
	for(int i=0;i<n;i++)
	{
		cin>>parent[i];
	}
	string_sort(parent,n);
	print(parent,n);
	cout<<strComp<<endl<<strSwap;
	return 0;
}