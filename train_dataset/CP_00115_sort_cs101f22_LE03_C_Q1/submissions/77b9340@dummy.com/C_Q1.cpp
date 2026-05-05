#include<iostream>
using namespace std;
int string_compare(char s1[],char s2[])
{
	int i=0;
	while(true)
	{
		if(s1[i]=='\0' && s2[i]=='\0'){return 0;}
		if(s1[i]=='\0'){return 1;}
		if(s2[i]=='\0'){return -1;}
		if(s1[i]<s2[i]){return 1;}
		if(s1[i]>s2[i]){return -1;}
		i=i+1;
	}
}
void string_sort(char s[][12],int n,int& a,int& b)
{
	for(int i=0;i<n;i=i+1)
	{
		for(int j=0;j<(n-i-1);j=j+1)
		{
			int c=string_compare(s[j],s[j+1]);
			a=a+1;
			if(c==1)
			{
				char t[12];
				int i=0;
				for(;s[j][i]!='\0';i=i+1)
				{
					t[i]=s[j][i];
				}
				t[i]='\0';
				for(i=0;s[j+1][i]!='\0';i=i+1)
				{
					s[j][i]=s[j+1][i];
				}
				s[j][i]='\0';
				for(i=0;t[i]!='\0';i=i+1)
				{
					s[j+1][i]=t[i];
				}
				s[j+1][i]='\0';
				b=b+1;

			}
		}
	}
}
int main()
{
	int n;
	cin>>n;
	char a[n+1][12];
	for(int i=0;i<=n;i=i+1)
	{
		for(int j=0;j<12;j=j+1)
		{
			a[i][j]='\0';
		}
	}
	for(int l=0;l<n+1;l=l+1)
	{
		cin.getline(a[l],12);
	}
	int sc=0;int sw=0;
	string_sort(a,n+1,sc,sw);
	for(int i=0;i<=n;i=i+1)
	{
		for(int j=0;a[i][j]!='\0';j=j+1)
		{
			cout<<a[i][j];
		}
		cout<<' ';
	}
	cout<<endl<<sc<<" "<<sw;
}