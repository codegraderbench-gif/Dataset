#include<iostream>
using namespace std;
int string_compare(char *a,char *b)
{int i=0;
while(true)
{	if(a[i]==0 && b[i]==0){return 0;}
	if(a[i]==0){return 1;}
	if(b[i]==0){return -1;}
	if(a[i]<b[i]){return 1;}
	if(b[i]<a[i]){return -1;}
	i++;
}
return 0;
}
void swaps(char a[][12],int m,int n)
{	char t[12];int i;	
	for(i=0;a[m][i]!=0;i++)
	{t[i]=a[m][i];
	}
	t[i]=0;
	for(i=0;a[n][i]!=0;i++)
	{a[m][i]=a[n][i];
	}
	a[m][i]=0;
	for(i=0;t[i]!=0;i++)
	{a[n][i]=t[i];
	}
	a[n][i]=0;
}
void string_sort(char a[][12],int n,int &x,int &y)
{	
	for(int i=0;i<n-1;i++)
	{	for(int j=0;j<n-i-1;j++)
		{	x++;
			int k=string_compare(a[j],a[j+1]);
			if(k==1){swaps(a,j,j+1);y++;}
			
		}
	
	
	}



}



int main()
{	int n,x=0,y=0;
	cin>>n;int p=n+1;
	char a[14][12];
	for(int i=0;i<p;i++)
	{cin.getline(a[i],12);
	}
	string_sort(a,p,x,y);
	for(int i=0;i<p;i++)
	{cout<<a[i]<<endl;}
	cout<<x<<" "<<y;



}
