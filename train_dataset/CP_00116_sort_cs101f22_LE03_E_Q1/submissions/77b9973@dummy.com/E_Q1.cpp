#include <iostream>
using namespace std;
int p=0;
int q=0;

int string_compare (char *first, char * second)
{
	p=p+1;
	int i = 0;
	while (true){
	if (first[i] == 0 && second[i] == 0) return 0;
	if (first[i] == 0) return +1;
	if (second[i] == 0) return -1;
	if (first[i] < second[i]) return +1;
	if (first[i] > second[i]) return -1;
	i++;
}
return 0;
}

void swap (char* &x, char* &y)
{
	char *temp=x;
	x=y;
	y=temp;
}


void string_sort (char s[][15], int n)
{
	for (int j=0; j<n-1; j++)
	{
	int mini = 0;
		for (int i=0; i<n-1-j; i++)
		{
			if (string_compare (s[i+1],s[mini]) == 1) {mini = i+1;}
		}
		if (mini!=n-j-1) {swap (s[mini],s[n-j-1]); q++;}
		
	}
	
}

int main ()
{
	int n;
	
	cin >> n;
	char s[n][15];
	for (int i=0; i<n; i++)
	{
		cin >> s[i];
	}
	
	string_sort(s,n);	
	
	for (int i=0; i<n; i++)
	{
		cout << s[i]<<endl;
	}
	cout << p << "\n" << q;
	
}	 	


