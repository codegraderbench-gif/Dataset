#include<iostream>
#include<cstring>
using namespace std;

int compare_function(char a[],char b[])
{
int i=0,j=0;
while(a[i] || b[j])
{
	if(a[i]==b[j])
	continue;
	else if(a[i]>b[j])
	{
	return -1;
	break;
	}
	else
	{
	return 1;
	break;
	}
	i++;j++;
}
if(i==j)
return 0;
}

void string_sort(char a[][100],int n)
{
	int i,j,k;
	char temp;
	for(k=0;k<n;k++)
	{
	for(i=0;i<strlen(a[k])-1;i++)
	{
	for(j=i+1;j<=strlen(a[k]);j++)
	{
	if(a[i]<a[j])
	{
	temp=a[k][i];
	a[k][i]=a[k][j];
	a[k][j]=temp;
	}
	}
	}
	cout << a[k];
	}
	cout << k;
 }
int main()
{
	char a[100][100];
	int n,i;
	cin>>n;
	for(i=0;i<n;i++)
	cin >> a[i];
	string_sort();
	string_compare();

}


