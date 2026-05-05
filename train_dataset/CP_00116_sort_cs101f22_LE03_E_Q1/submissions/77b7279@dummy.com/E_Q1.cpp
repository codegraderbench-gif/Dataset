#include<iostream>
using namespace std;
#define MAX 11
void swap( int &a, int &b)
{
	int temp= a;
	a=b;
	b=temp;
}
int string_compare(char first[], char second[])
{
	int i=0;
	while(true)
	{
		if (first[i] == 0 && second[i] == 0) return 0;
	if (first[i] == 0) return -1;
	if (second[i] == 0) return +1;
	if (first[i] < second[i]) return -1;
	if (first[i] > second[i]) return +1;
	else if(first[i]==second[i])
	i++;
	}

}
int determination(char s[][MAX], int n, int &ctr1)
{
	int indi; int index=0;
	for(int i=0; i<n-1;i++)
	{
		
	indi= string_compare(s[i],s[i+1]);
	ctr1++;
	if(indi==1)
		index++;
	}
	return index;
}
void string_sort( char s[][MAX], int n,int &ctr1,int &ctr2)
{ 
	for(int i=n-1;i>0;i--)
	{
		int index= determination(s,n,ctr1);// minimum index
		if(index!=i)
		{
			swap(s[index],s[i]);
			ctr2++;
		}
	}
}
int main()
{	
	int n; int ctr1=0;//number of times compare is called
	int ctr2=0;// the number of times swapped
	cin>>n;
	char s[n][MAX];
	for(int i=0;i<n;i++)
	{
		cin>>s[i];
	}
	string_sort(s,n,ctr1,ctr2);
	for(int i=0;i<n;i++)
	{
		cout<<s[i]<<endl;
	}
	cout<<ctr1<<endl<<ctr2;
	//number of times compare was called then  swap times
}