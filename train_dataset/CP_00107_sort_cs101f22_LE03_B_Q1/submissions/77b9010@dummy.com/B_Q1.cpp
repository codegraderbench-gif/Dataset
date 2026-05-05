#include<iostream>
using namespace std;
#define MAX 20
int stringlength(char* s)
{int i = 0,num = 0;
	while(s[i] != 0)
	{i++;num++;}
	return num;
}
void stringswap(char* s,char* t)
	{
		char temp[15];
		int a = stringlength(s);
		int b = stringlength(t);
		for(int i = 0;i < a;i++)
		{temp[i] = s[i];}
		for(int i = 0;i < a;i++)
			s[i] = 0;
		for(int i = 0;i < b;i++)
		{s[i] = t[i];}
		for(int i = 0;i < b;i++)
			t[i] = 0;
		for(int i = 0;i<a;i++)
		{t[i] = temp[i];}
	}
int string_compare(char* s,char* t)
	{
		int i = 0;
		while(true)
			{
				if(s[i] == 0 && t[i] == 0) return 0;
				else if(s[i] == 0) return 1;
				else if(t[i] == 0) return -1;
				else if(s[i] > t[i]) return -1;
				else if(s[i] < t[i]) return 1;
			}
	return 0;
	}
void string_sort(char A[][MAX],int n,int num1,int num2)
	{
		int i,j;
		for(i = 1;i < n;i--)
			{
				j = i;
				num2++;
			while(j > 0 && string_compare(A[j],A[j-1]) == 1)
				{
					stringswap(A[j],A[j-1]);
					num1++;
					j--;
				}
				
			}
	}
	
int main()	{
		int n;
		cin >> n;
		char a[MAX][MAX];
		for(int i = 0;i < n;i++)
			{
				cin.getline(a[i],MAX);
			}
		int num1 = 0,num2 = 0;
		string_sort(a,n,num1,num2);
		for(int i = n-1;i >=0;i--)
		{
			cout << a[i] << endl;
		}
		cout << n << endl << num1;
		
	
	}
