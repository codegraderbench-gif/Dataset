#include<iostream>
using namespace std;
#define max 100
int string_compare(char str1[],char str2[])
{
	if (str1[0]==0 && str2[0]!=0) return 1;
	if (str1[0]!=0 && str2[0]==0) return -1;
	if (str1[0]==0 && str2[0]==0) return 0;
	for(int i=0;;i++)
	{
		if (str1[i]<str2[i]) return 1;
		if (str1[i]>str2[i]) return -1;
		if (str1[i]==0 && str2[i]==0) return 0;
		if (str1[i]==str2[i]) continue;
	}
}
void string_copy(char str[],char strcpy[])
{
	int i;
	for(i=0;str[i]!=0;i++)
	{
		strcpy[i]=str[i];
	}
	strcpy[i]=str[i];
}
void string_swap(char str1[],char str2[])
{
	char str3[max];
	string_copy(str1,str3);
	string_copy(str2,str1);          // remember tune copy kiya hai replace nhi issue aa skte hai
	string_copy(str3,str2);
}
void string_sort(char inputs[][max],int n,int &c1,int &c2)
{
	int i=1;
	for(;i<n;i++)
	{
		for(int j=i-1;j>=0;j--)
		{
			c1++;
			if(string_compare(inputs[i],inputs[j])==-1) {string_swap(inputs[i],inputs[j+1]);if(j!=i-1)c2++;break;}
			if(string_compare(inputs[i],inputs[j])==0) {string_swap(inputs[i],inputs[j+1]);if(j!=i-1)c2++;break;}
			if(j==0) 
			{
				for(int k=i;k>0;k--)
				{
					string_swap(inputs[k],inputs[k-1]);
					c2++;
				}
			}
			if(string_compare(inputs[i],inputs[j])==1) continue;
		}
	}
}
int main()
{
	int n,c1=0,c2=0;
	cin>>n;
	char inputs[n][max];
	for(int i=0;i<n;i++)
	{
		cin>>inputs[i];
	}
	string_sort(inputs,n,c1,c2);
	for(int i=n-1;i>=0;i--)
	{
		cout<<inputs[i]<<endl;
	}
	cout<<c1<<endl;
	cout<<c2;
	return 0;
		
		
		
		
		
		
		
		
		
		
		
		
		
		
		
		
		
		
}