#include<iostream>
using namespace std;
int swaps=0;
int comparisions=0;

#define MAX 12

int string_compare(char*a,char*b)
{
	comparisions++;
	int i = 0;
	while (true){
	if (a[i] == 0 && b[i] == 0) return 0;
	if (a[i] == 0) return -1;
	if (b[i] == 0) return +1;
	if (a[i] < b[i]) return -1;
	if (a[i] > b[i]) return +1;
	i++;
	}
	return 0;
}

void string_sort (char A[][MAX], int n) 
{
    int i, j;
    for (i=1;i < n;i++){ // for each element of the array
        j = i;
        while (j > 0 && string_compare(A[j],A[j-1])==-1) 
        {
        	swaps++;
        	char temp[MAX];
        	int x;
        	for(x=0;A[j][x]!='\0';x++)
        	{
        		temp[x]=A[j][x];
        	}
        	temp[x]='\0';
        	for(x=0;A[j-1][x]!='\0';x++)
        	{
        		A[j][x]=A[j-1][x];
        	}
        	A[j][x]='\0';
        	for(x=0;temp[x]!='\0';x++)
        	{
        		A[j-1][x]=temp[x];
        	}
        	A[j-1][x]='\0';
            j = j - 1;
        }
    }
}

int main(int argc, char const *argv[])
{
	int n;
	cin>>n;
	char input[n][MAX];
	for(int i=0;i<n;i++)
	{
		cin>>input[i];
	}
	string_sort(input,n);
	for(int i=n-1;i>=0;i--)
	{
		cout<<input[i]<<endl;
	}
	cout<<comparisions<<endl<<swaps;
	return 0;
}