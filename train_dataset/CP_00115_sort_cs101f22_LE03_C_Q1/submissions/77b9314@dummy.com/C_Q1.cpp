#include <iostream>
using namespace std;
#define MAX 12
void string_copy (char *dest, const char* source) {
	int i;
	for(i=0;source[i]!=0;i++){
		dest[i] = source[i];
	}
	dest[i] = source[i];
	}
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
void string_sort (char A[][MAX],int n,int &calls,int &swaps)
{
int i=0;int j=0;
while (j<n-1)
{
while (i<n-1-j)
{
int a=string_compare(A[i],A[i+1]);calls++;
if (a==1) {char* temp;string_copy(temp,A[i]);string_copy(A[i],A[i+1]);string_copy(A[i+1],temp);swaps++;}
i++;
}
i=0;
j++;
}
}
int main()
{
int n;
cin >> n;
char A[15][12];
int count=0;
int c,s;
while (count<n) {char s[MAX];cin.getline(s,MAX);string_copy(A[count],s);count++;}
string_sort(A,n,c,s);
int k=0;
while (k<n)
{
cout << A[k];
}
}




