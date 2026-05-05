#include<iostream>
#define MAX 12
using namespace std ;
int string_compare(const char* s1 , const char* s2)
{
	int i = 0 ;
	while(true)
	{
		if(s1[i]=='\0' && s2[i]=='\0') return 0 ;
		if(s1[i]=='\0') return 1;
		if(s2[i]=='\0') return -1 ;
		if(s1[i] > s2[i]) return -1 ;
		if(s2[i] > s1[i]) return 1;
		i++ ;
	}
}
void stringcopy(char* copy , char* st)
{
	int i = 0 ;
	while(st[i]!='\0')
	{
		copy[i]=st[i];
		i++;
	}
	copy[i]='\0';
}
void string_sort(char Arr[][MAX], int n , int& count_string_compare , int& count_swap)
{
	count_string_compare = 0 ; count_swap = 0;
	for(int i = 0 ; i < n-1 ; i++)
	{
		bool flag = false ;
		for(int j = 0 ; j<n-i-1 ; j++)
		{
			count_string_compare++;
			if(string_compare(Arr[j],Arr[j+1])==1)
			{
				flag = true ;
				count_swap++ ;
				char temp[MAX] ;
				stringcopy(temp , Arr[j]);
				stringcopy(Arr[j] , Arr[j+1]);
				stringcopy(Arr[j+1] , temp);
			}
		}
		if(flag == false) break ;
	}
} 
int main()
{
	int n ;
	cin >> n ;
	int count_string_compare ; int count_swap;
	char Arr[n][MAX];
	for(int i = 0 ; i < n ; i++)
	{
		cin >> Arr[i];
	}
	string_sort(Arr,n ,count_string_compare,count_swap);
	for(int i = 0 ; i < n ;i++)
	{
		cout << Arr[i] << " " ;
	}
	cout << endl ;
	cout << count_string_compare << " " << count_swap ;
}
