#include<iostream>
#define MAX 15
using namespace std;

int string_compare (char *first, char * second){
int i = 0;
while (true){
if (first[i] == 0 && second[i] == 0) return 0;
if (first[i] == 0) return -1;
if (second[i] == 0) return +1;
if (first[i] < second[i]) return -1;
if (first[i] > second[i]) return +1;
i++;
}
return 0;
}

int argmax (char *A, int n){
	int maxindex = 0;
	for(int j=1; j<n; j++){
		
		if(string_compare(A[maxindex],A[j])==1	
	}
	return maxindex;
}

void selection_sort(char **A,int n)
{
for(int i=n;i>1;i--)
{
int maxind=argmax(A[],i);
char temp=A[maxindex];
A[maxindex]=A[i-1];
A[i-1]=temp;
}

}

int main()
{int n;
cin>>n;
char A[MAX][MAX];
for(int i=0;i<n;i++)
{
cin.getline(A[i],11);
}

selection_sort(A,n);

for(int i=0;i<n;i++)
{
while(A[i]!='\0') {cout<<A[i];}
}



}
