#include<iostream>
#define MAX 100
using namespace std;
void inputstr(char **&A, int n)
{
	A = new char*[n];
	for(int i = 0; i<n; i++)
	{
		A[i] = new char[MAX];
		cin >> A[i];
	}
}

int string_compare (char *first, char *second){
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

void string_sort (char **&A, int n, int &ss, int &sc)
{
	int i,j;
	
	for (i=0;i < n;i++)
	{
        j = i;
        sc++;
        while (j > 0 && string_compare(A[j-1], A[j])==-1) 
        {
        	char temp[MAX];
        	int k = 0;
            for(k = 0; A[j][k]!=0;k++)
            {
            	temp[k] = A[j][k];
            }
            temp[k] = 0;
            for(k = 0; A[j-1][k]!=0;k++)
            {
            	A[j][k] = A[j-1][k];
            }
            A[j][k] = 0;
            for(k = 0; temp[k]!=0;k++)
            {
            	A[j-1][k] = temp[k];
            }
            A[j-1][k] = 0;

            j = j - 1;
            ss++;
        }
    }
}
void print_string (char **&A, int n)
{
	for(int i = n-1; i>=0; i--)
	{
		cout << A[i] <<'\n';
	}
}
void deallocate(char **A, int n)
{
	for (int i = 0; i<n; i++)
	{
		delete [] A[i];
	}
	delete [] A;
}
int main()
{
	int n; cin >> n;
	char **A;
	int ss = 0; int sc = 0;
	inputstr(A,n);
	string_sort(A,n,ss,sc);
	print_string(A,n);
	cout << sc <<'\n'<<ss;
	deallocate(A,n);

}
