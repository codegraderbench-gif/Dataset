#include <iostream>
using namespace std;
int I=0;
int length(char *c)
{
	int i=0;
	while(c[i]!=0)
	i++;

	return i;
}

int string_compare(char *a,char *b)
{
	I++;
	int i=0;

	while(true)
	{
		if(a[i]==0 && b[i]==0) return 0;
		else if(a[i]==0) return 1;
		else if(b[i]==0)return -1;
		else if(a[i]<b[i])return 1;
		else if(a[i]>b[i])return -1;
		i++;
	}
	return 0;
}
void string_sort(char c[][12],int n,int &s)
{
	int i,j,k;
	for(int i=1;i<n;i++)
	{
		j=i;
		while(j>0 && string_compare(c[j-1],c[j])==-1)
		{
		char temp[12];
		for(k=0;k<=length(c[j]);k++)
		temp[k]=c[j][k];

		for(k=0;k<=length(c[j-1]);k++)
		c[j][k]=c[j-1][k];

		for(k=0;k<=length(temp);k++)
		c[j-1][k]=temp[k];

		s++;

		j--;
		}
	}
}

int main()
{
	int n,s=0;
	cin>>n;

	char c[n][12];
	for(int i=0;i<n;i++)
	cin>>c[i];

	string_sort(c,n,s);

	for(int i=n-1;i>=0;i--)
	cout<<c[i]<<endl;

	cout<<I<<endl<<s;
	return 0;
}
