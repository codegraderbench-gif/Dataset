#include<iostream>
#define MAX 50
using namespace std;
void string_swap(char A[], char B[]){
	char temp[MAX];
	int i, j, k;
	for(i=0; A[i]!=0; i++)
	{
		temp[i]=A[i];
	}
	temp[i]=0;
	for(j=0; B[j]!=0; j++)
	{
		A[j]=B[j];
	}
	A[j]=0;
	for(k=0; temp[k]!=0; k++)
	{
		B[k]=temp[k];
	}
	B[k]=0;
}
int string_compare(char A[], char B[]){
	int i=0;
	while(true)
	{
		if(A[i]==0 && B[i]==0){return 0;}
		else if(A[i]==0) {return 1;}
		else if(B[i]==0){return -1;}
		else if(A[i]>B[i]){return -1;}
		else if(B[i]>A[i]){return 1;}
		i++;
	}
}
void string_sort(char A[MAX][MAX], int n, int &a, int &b){
	int i,j;
	int cnt_cmp, cnt_swap;
	cnt_cmp=cnt_swap=0;
	for(i=1; i<n; i++)
	{
		j=i;
		cnt_cmp++;
		while(j>0 && (string_compare(A[j],A[j-1])==1))
		{
			string_swap(A[j],A[j-1]);
			j--;
			cnt_swap++;
			if(j!=0){cnt_cmp++;}
		}
	}
	a=cnt_cmp;
	b=cnt_swap;
}
int main(){
	int n, cnt_cmp, cnt_swap;
	cin >> n;
	char A[MAX][MAX];
	for(int i=0; i<n; i++)
	{
		cin>>A[i];
	}
	string_sort(A,n,cnt_cmp,cnt_swap);
	for(int j=n-1; j>=0; j--)
	{
		cout << A[j] << endl;
	}
	cout << cnt_cmp << endl;
	cout << cnt_swap;
	return 0;
}
