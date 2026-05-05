#include<iostream>
using namespace std;

int string_compare(char* A, char* B)
{
	int i=0;
	while((A[i] != '\0') && (B[i] !='\0'))
	{
		if(A[i] > B[i])
			return 1;
		else if (A[i] < B[i])
			return -1;
		i++;
	}
	if(A[i] == B[i]) //checking if both are null
		return 0;
	else if(A[i] == 0)
		return -1;
	else
		return 1;
}

void string_sort(char A[][12],int n,int& swap,int& compare)
{
	for(int i = 1; i < n;i++)
	{
		int j = i;
		while((j > 0) && (compare++ >= 0)&& (string_compare(A[j-1],A[j]) == -1))//to increase compare
		{
			swap++;int k;
			char temp[12];
			for(k = 0; A[j][k] != 0; k++)
				temp[k] = A[j][k];
			temp[k] = 0;
			for(k = 0; A[j-1][k] != 0; k++)
				A[j][k] = A[j-1][k];
			A[j][k] = 0;
			for(k = 0; temp[k] != 0; k++)
				A[j-1][k] = temp[k];
			A[j-1][k] = 0;
			//strcpy(temp,A[max_index]);
			//strcpy(A[max_index],A[i]);
			//strcpy(A[i],temp);
			j--;
		}
		if(j == 0)
			compare--;
	}
}

int main()
{
	int n,swap = 0,compare = 0;
	cin >> n;
	char words[n][12];
	for(int i =0; i<n ; i++)
		cin >> words[i];
	string_sort(words,n,swap,compare);
	for(int i =0; i < n; i++)
		cout << words[i] << '\n';
	cout<< compare << '\n' << swap;
}

