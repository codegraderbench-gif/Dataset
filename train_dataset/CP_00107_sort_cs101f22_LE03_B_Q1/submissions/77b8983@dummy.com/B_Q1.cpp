#include<iostream>
using namespace std;
#define MAX 100

void string_copy (char *dest, const char* source) {
	int i;
	for(i=0;source[i]!= '\0';i++){
		dest[i] = source[i];
	}
	dest[i] = source[i];
	}


int string_compare (char a[], char b[]){
int i = 0;
while (true){
if (a[i] == 0 && b[i] == 0) return 0;
if (a[i] == 0) return 1;
if (b[i] == 0) return -1;
if (a[i] < b[i]) return 1;
if (a[i] > b[i]) return -1;
i++;
}
return 0;
}


void string_sort (char A[][MAX], int n,int& count1,int& count2) 
{
    int i, j;
    for (i=1;i < n;i++){
        j = i;
        while (j > 0)
        {count1+=1;
        if (string_compare(A[j-1],A[j])==-1) { 
            count2+=1;
            char c[MAX];
            string_copy(c,A[j-1]);
            string_copy(A[j-1],A[j]);
            string_copy(A[j],c);
        }
        else{break;}
        j=j-1;}
    }
}

int main()
{
int n,count1=0,count2=0;
cin>>n;

char A[MAX][MAX];

for (int i=0;i<n;i++)
{cin>>A[i];}

string_sort(A,n,count1,count2);

for (int i=n-1;i>=0;i--)
{cout<<A[i]<<endl;}

cout<<count1<<endl<<count2;
}


