#include <iostream>
#include <cmath>

using namespace std;

#define MAX 20

int string_compare (char *first, char * second){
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

void string_sort(char s[][MAX], int n, int &counter1, int &counter2)	
{
	int k=1; bool flag;
    	for (int i = 0; i < n-1; i++)
    	{
        	for (int j = 0; j < n-i-1; j++)
        	{
		counter1++;
		if(string_compare(s[j], s[j+1]) == 1) 
		{
		counter2++;
		swap(s[j], s[j + 1]);
		}
		
		for(int i=0; i<n-1; i++)
		{
			if(string_compare(s[j], s[j+1]) == 1) 
			{
			flag = 1;
			break;
			}
			
			else flag = 0;
        	}
        	if(flag) break;
    		}
    	if(flag) break;
    	}
}

int main()
{
	int n, count1=0, count2=0;
	cin >> n;
	
	char s[n][MAX];
	
	for(int i=0; i<n; i++)
	{
		cin >> s[i];
	}
	
	string_sort(s, n, count1, count2);
	
	for(int i=0; i<n; i++)
	{
		cout << s[i] << " ";
	}
	cout << endl;
	cout << count1 << " " << count2;
}
