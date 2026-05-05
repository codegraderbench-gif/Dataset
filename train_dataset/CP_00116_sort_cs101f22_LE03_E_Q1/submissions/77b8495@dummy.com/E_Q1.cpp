#include<iostream>
using namespace std;
#define MAX 15 
int string_compare (char *first, char * second){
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
void swap(char *A, char *B)
{
	char temp;
	temp=*A;
	*A=*B;
	*B=temp;
}
int argmax (char *p, int n)
{
	int maxindex = 0, k=0;
	for(int j=1; j<n; j++)
	{
		k=string_compare(p[j],p[maxindex])
		if(k==-1)	maxindex=j;
	}
	return maxindex;
}
void string_sort(char **p, int n)
{
   for(int i=n; i>1;i--){
int maxindex = argmax(p[][0],i);
myswap(p[maxindex],p[i-1]); 
}
}
int main()
{
	int n , count=0;
	cin>>n;
	char p[n+1][MAX];
    for(int i=0; i<n+1; i++)
    	cin.getline(p[i],12);
    string_sort(p,n);
    for(int i=0; i<n; i++)
    	cout<<p[i]<<endl;
}