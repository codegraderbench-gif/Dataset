#include <iostream>
using namespace std;
#define max 12
int string_compare(char* a,char* b)
{
	int i=0;
	while(true)
	{
		if(a[i]==0 && b[i]==0) return 0;
		if(a[i]==0) return 1;
		if(b[i]==0) return -1;
		if(a[i]<b[i]) return 1;
		if(a[i]>b[i]) return -1;
		i++;
	}
	return 0;
}
void copy_char(char *a,char* b)
{
	int i=0;
	while(a[i]!=0)
	{
		b[i]=a[i];i++;
	}
	b[i]=0;
}
int min_arg(char a[][max],int n,int& nc)
{
	int m=0;
	for(int i=1;i<n;i++)
	{
		if(string_compare(a[i],a[m])==1)
		{
			m=i;
		}
		nc++;
	}
	return m;
}
void string_sort(char a[][max],int n,int& ns,int& nc)
{
	for(int i=n;i>1;i--)
	{
		int minind=min_arg(a,i,nc);
		char temp[max];
		copy_char(a[i-1],temp);
		copy_char(a[minind],a[i-1]);
		copy_char(temp,a[minind]);
		if(minind!=n-i-1)ns++;
	}
}
int main()
{
	int n,nc=0,ns=0;
	cin>>n;
	char a[n][max];
	for(int i=0;i<n;i++)
	{
		cin>>a[i];
	}
	string_sort(a,n,ns,nc);
	for(int i=0;i<n;i++)
	{
		cout<<a[i]<<endl;
	}
	cout<<nc<<endl;
	cout<<ns;
}

