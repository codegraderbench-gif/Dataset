#include <iostream>
using namespace std;
#define max 100
int string_compare(char first[12],char second[12])
{
	int i = 0;
	while (true)
	{
		if (first[i] == 0 && second[i] == 0)
		return 0;
		if (first[i] == 0) 
		return 1;
		if (second[i] == 0) 
		return -1;
		if (first[i] < second[i]) 
		return +1;
		if (first[i] > second[i]) 
		return -1;
		i++;
	}
	return 0;
}
void merge(char str[][12],char str1[][12],char str2[][12],int n1,int n2 )
{
int cb1, cb2, ca; cb1 = cb2 = ca = 0;
while (cb1 < n1 && cb2 < n2){
	if (string_compare(str1[cb1],str2[cb2])==1) 
	{
		int i=0;
		for(i=0;str1[cb1][i]!=0;i++)
		str[ca][i]=str1[cb1][i];
		str[ca][i]=0;
		ca++;cb1++;
	}
	else if(string_compare(str1[cb1],str2[cb2])==-1)
	{
		int i=0;
		for(i=0;str2[cb2][i]!=0;i++)
		str[ca][i]=str2[cb2][i];
		str[ca][i]=0;
		ca++;cb2++;
	} 
	else 
	{ 
	  int i=0;
		for(i=0;str2[cb2][i]!=0;i++)
		str[ca][i]=str2[cb2][i];
		str[ca][i]=0;
		ca++;cb2++;
		for(i=0;str1[cb1][i]!=0;i++)
		str[ca][i]=str1[cb1][i];
		str[ca][i]=0;
		ca++;cb1++;
	} 
}
while(cb1 < n1) 
{
	int i=0;
		for(i=0;str1[cb1][i]!=0;i++)
		str[ca][i]=str1[cb1][i];
		str[ca][i]=0;
		ca++;cb1++;
}
while(cb2 < n2)
{
	int i=0;
		for(i=0;str2[cb2][i]!=0;i++)
		str[ca][i]=str2[cb2][i];
		str[ca][i]=0;
		ca++;cb2++;
} 
}
void string_sort (char str[][12], int n){
	if (n > 1)
	{
		char str1[n/2][12];
		char str2[n-n/2][12]; 
		for(int i=0;i<n/2;i++)
		{
			int j;
			for(j=0;str[i][j]!=0;j++)
			str1[i][j]=str[i][j];
			str1[i][j]=0;
		}
		for(int i=n/2;i<n;i++)
		{
			int j;
			for(j=0;str[i][j]!=0;j++)
			str2[i-n/2][j]=str[i][j];
			str2[i-n/2][j]=0;
		}
		string_sort(str1,n/2); string_sort(str2,n-n/2);
		merge(str,str1,str2,n/2,n-n/2);
	}
}
int main()
{
	int n;
	cin >>n;
	char str[n][12];
	for(int i=0;i<n;i++)
	cin >>str[i];
	string_sort(str,n);
	for(int i=0;i<n;i++)
	cout <<str[i]<<endl;
}
