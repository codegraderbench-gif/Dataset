#include<iostream>
using namespace std;
#define max 12

void input_strings(char a[][max],int n)
{
	for(int i=0;i<n;i++)
	{	
		for(int j=0;j<11;j++){cin>>a[i][j];
		if(a[i][j]==0)i++;j=0;}
		a[i][11]=0;
	}
}

int string_compare(char p[],char q[])
{
	for(int i=0;i<12;i++)
	{
		if(p[i]>q[i]){return 1;break;}
		if(p[i]<q[i]){return -1;break;}
		else return 0;
	}
}	
			
void string_sort(char p[],char q[])
{
	char temp[12];
	for(int i=0;i<12;i++)
	{
		temp[i]=p[i];p[i]=q[i];q[i]=temp[i];
	}
}

void output_strings(char a[][max],int n)
{
 	for(int i=0;i<n;i++)
 	{
 		for(int j=0;j<12;j++)
 		{
 			if(a[i][j]==0){i++;j=0;}
 			cout<<a[i][j]<<" ";
		}
		cout<<endl;
	}
}

int main()
{
	int n,z,x=0,y=0;
	cin>>n;
	char a[n][max];
	input_strings(a,n);
	for(int i=0;i<n;i++)
	{
		for(int j=0;j<n-i-1;j++)
		{
		z=string_compare(a[j],a[j+1]);
		x=x+1;
		if(z==1)
		{string_sort(a[j],a[j+1]);y=y+1;}
		}
	}
	output_strings(a,n);
	cout<<endl<<x<<endl<<y;
}
		
		
	
