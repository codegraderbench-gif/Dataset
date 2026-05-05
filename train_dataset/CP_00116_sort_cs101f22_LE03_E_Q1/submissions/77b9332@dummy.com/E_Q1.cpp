#include <iostream>
using namespace std;
void copy(char *s, char *t)
{
	while (*s++ = *t++); 
}
void swap(char *s,char *t)
{
	char *temp;
	copy(temp,s);
	copy(s,t);
	copy(t,temp);
}
int string_compare (char first[], char second[])
{
	int i = 0;
	while (true)
	{
	if (first[i] == 0 && second[i] == 0) return 0;
	if (first[i] == 0) return -1;
	if (second[i] == 0) return +1;
	if (first[i] < second[i]) return -1;
	if (first[i] > second[i]) return +1;
	i++;
	}
}
int s1(char str[][], int l)
{
	int m=0;
	for(int j=1;j<l;j++)
	{
		if(string_compare(str[m],str[j]== 1){m=j;break;}
	}
	return m;
}
void sort(char str[][],int n)
{
	for(int i=n; i>1;i--)	
	{
		int m=s1(str,i);
		swap(&str[m],&str[i-1]);
	}
}
int main()
{
	int n;
	cin>>n;
	char string_2d[11][n];
	for(int i=0;i<n;i++)
	{
		cin>>string_2d[i];
	}
	sort(string_2d,n);
}