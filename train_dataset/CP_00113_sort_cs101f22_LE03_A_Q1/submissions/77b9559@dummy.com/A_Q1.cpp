#include <iostream>
using namespace std;
#define max 12

void print_array(char arr[][max],int n){
	for(int i=0; i<n; i++){cout << arr[i] << endl;}
}


int string_compare(char first[][max], char second[][max])
{
	int i=0;
	while(true)
	{
		if(first[i]==0 && second[i]==0){return 0;}
		if(first[i]==0){return 1;}
		if(second[i]==0){return -1;}
		if( (first[i]) < (second[i]) ){return 1;}
		if( (first[i]) > (second[i]) ){return -1;}
		i++;
	}
	return 0;
}

void merge(char arr[][max], char a1[][max], char a2[][max], int n1, int n2)
{
	int ca1,ca2,ca; ca1=ca2=ca=0;
	

	int k = string_compare(a1,a2); 

	while(ca1<n1 && ca2<n2)
	{
		if( k == 1 )
			{for(int j=0; j<max; j++)

				{arr[ca][j] = a1[ca1][j];};
				ca++; ca1++;
			}

		else if( k == -1 )
			{for(int j=0; j<max; j++)

				{arr[ca][j] = a2[ca2][j];};
				ca++; ca2++;
			}

		else 
		{
		for(int j=0; j<max; j++){arr[ca][j] = a1[ca1][j];};
		ca++; ca1++;
		for(int j=0; j<max; j++){arr[ca][j] = a2[ca2][j];};
		ca++; ca2++;
		}
		
	}

	while(ca1<n1){for(int j=0; j<max; j++)
		{
			arr[ca][j] = a1[ca1][j];}; ca++; ca1++;
		}
	while(ca2<n2){for(int j=0; j<max; j++)
		{
			 arr[ca][j] = a2[ca2][j];}; ca++; ca2++;
		}

	
}


void string_sort(char arr[][max],int n)
{
	if(n>1)
	{
		char a1[n/2][max],a2[n-n/2][max];

		for(int i=0; i<n/2; i++)
			{for(int j=0; j<max; j++)
				{
					a1[i][j] = arr[i][j];
				}
			}

		for(int i=n/2; i<n; i++)
			{for(int j=0; j<max; j++)
				{
					a2[i-n/2][j] = arr[i][j];
				}
			}


		string_sort(a1,n/2); string_sort(a2,n-n/2);

		merge(arr,a1,a2,n/2,n-n/2);

	}
}



int main()
{
	
	int n; cin >> n;

	char arr[n][max];

	for(int i=0; i<n; i++)
	{
		char a[max];
		cin >> a;
		
		for(int j=0; j<max; j++){arr[i][j] = a[j];}
	}

	string_sort(arr,n);

	print_array(arr,n);

	return 0;
} 