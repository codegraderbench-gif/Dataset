#include<iostream>
#include<cstring>
using namespace std;

int string_compare (char *first, char * second)
	{
	int i = 0;
	while (true)
		{
		if (first[i] == 0 && second[i] == 0) return 0;
		if (first[i] == 0) return 1;
		if (second[i] == 0) return -1;
		if (first[i] < second[i]) return 1;
		if (first[i] > second[i]) return -1;
		i++;
		}
	return 0;
	}
void swap ( char *a,char *b)
{
float temp;
temp=*a;
*a=*b;
*b=temp;
}
int string_length (char *x)
{
	int L = 0;
	while (x[L] != '\0') L++;
return L;
}
int minindex( char *x,int l)
{
	int minindex=0;
	for(int j=1;j<l;j++){
		if(x[minindex] > x[j]) minindex=j;
		}
		return minindex;
}
void string_sort( char *w )
{
       int n;
	n = string_length(w);
	for(int i=n;i>1;i--)
	{
	int min = minindex(w,i);
	swap(&w[min],&w[i-1]);
	}
}
int main()
{

char w[20];
cin>>w;
string_sort(w);
cout<<w;
}


































