#include <iostream>
int string_compare(char *arr[][11], int n1, int n2)
{
	for(int i=0;i<n1-1;i++)
	{
		for(int j=0;j<n2;j++)
		{
			if(arr[i][j]==arr[i+1][j])
				return 0;
			else if (arr[i][j]>ar[i+1][j])
				return 1;
			else
				return -1;
		}
	}
}
void string_sort(char *arr, int n1, int n2)
{
	char z[11];
	for(int i=n1;i>0;i--)
	{
		int maxstr= string_compare(arr[i],arr[i+1])
			if(maxstr<0)
			{
			    vab[]=z[i];
				z[i]= mazstr;
				
			}
	}
}
int main()
{
	
}