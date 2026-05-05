#include<iostream>
#define MAX 12 //Maximum length is 11 + the NULL character
using namespace std;

void swap(char *& a,char * &b)
{
	char t;
	for(int i=0;i<MAX;i++)
	{
		t=a[i];
		a[i]=b[i];
		b[i]=t;
	}
}

int string_compare(char *a,char *b)
{
	
	for(int i=0;i<MAX;i++)
	{
		if(a[i]=='\0' && b[i]=='\0')
		{
			return 0; //If both strings ends at same position they are equal
		}
		
		//If any string ends first then it should be smaller
		else if(a[i]=='\0')
		{
			return 1; 
		}
		
		else if(b[i]=='\0')
		{
			return -1;
		}
		
		//Normal comparison
		else if(a[i]<b[i])
		{
			return 1;
		}
		else if(a[i]>b[i])
		{
			return -1;
		}
		
		//if nothing can be said at i th char go next
	}
	return 0;
}

int findMax(char str[][MAX],int low,int high,int &strcom) //String comparison is performed for finding maximum element index in str[low] to str[high - 1] //high may not be a valid index of str
{
	int max=low; //initial guess for max for comparison
	for(int i=low+1;i<high;i++)
	{
		strcom++; //String comparison counter increament
		if(string_compare(str[max],str[i])>0)
		{
			max=i; //If someone greater is found than current max, update it
		}
	}
	
	return max; //position of the maximum element in the given subarray
}


void string_sort(char str[][MAX],int n,int &strcom,int &strswap)
{
	for(int i=0;i<n;i++)
	{
		int curMax=findMax(str,i,n,strcom); //Select the maximum in remaining array
		if(i==curMax)
		{
			continue; //We don't need to swap if it's at correct position
		}
		
		{
			swap(str[i],str[curMax]); // Give the current Maximum it's correct position
			strswap++; //increament the swap counter
		}
	}
	return;
}

void getStrings(char str[][MAX],int n)
{
	for(int i=0;i<n;i++)
	{
		cin>>str[i];
	}
	return;	
}

void printStrings(char str[][MAX],int n)
{
	for(int i=0;i<n;i++)
	{
		cout<<str[i]<<endl;
	}
	return;
}

int main()
{
	int n;
	cin>>n;
	int strcom=0; //string comparison counter
	int strswap=0; //string swapped counter
	
	char str[n][MAX];
	getStrings(str,n);
		
	string_sort(str,n,strcom,strswap); //Sort using Selection sort
	
	printStrings(str,n);
	cout<<strcom<<endl<<strswap;
	
	return 0;
}
