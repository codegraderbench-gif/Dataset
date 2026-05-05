#include <iostream>
using namespace std;
#define MAX 12

int string_compare(char** A,int j)
{
	int i=0;

	while(true)
	{
		if(A[j][i]== 0 && A[j+1][i] == 0) return 0;
		if(A[j][i]== 0) return -1;
		if(A[j+1][i]== 0) return +1;
		if(A[j][i]<A[j+1][i]) return -1;
		if(A[j][i]>A[j+1][i]) return +1;
		i++;
	}

	return 0;
}

void swap(char** A,int j)
{
	char temp[MAX];

	for(int i=0;i<12;i++)
	temp[i]=A[j][i];
	for(int i=0;i<12;i++)
	A[j][i]=A[j+1][i];
	for(int i=0;i<12;i++)
	A[j+1][i]=temp[i];


}

char** string_sort(char** A,int n,int& c,int& s)
{
	int i,j;
	c=0;s=0;
	for(i=0;i<n-1;i++)
	{
		for(j=0;j<n-i-1;j++)
		{	int f;
			f=string_compare(A,j);
			if(f==-1)
			 {
			swap(A,j);
			s++;
			 }
			c++;

		}
	}

	return A;

}

int main()
{
	int n,c=0,s=0;
	cin>>n;

	char** A=new char*[n];
	for(int i=0;i<n;i++)
		{
			A[i]=new char[MAX];
		}

	for(int i=0;i<n;i++)
	{
		cin>>A[i];
	}


	char** Ar=new char*[n];
	for(int j=0;j<n;j++)
		{
			Ar[j]=new char[MAX];
		}

	Ar=string_sort(A,n,c,s);

	for(int i=0;i<n;i++)
		{
			cout<<Ar[i]<<" ";

		}
		cout<<endl<<c<<" "<<s;
}

