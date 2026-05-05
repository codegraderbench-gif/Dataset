#include<simplecpp>
using namespace std;
int string_compare(char *A,char*B)
{
	int i=0;
	while(true)
	{
	if(A[i]==B[i])
	return 0;
	else if(A[i]==0)
	return 1;
	else if(B[i]==0)
	return -1;
	else if(A[i]<B[i])
	return 1;
	else if(A[i]>B[i])
	return -1;
	i++;
	}
}
 void string_sort(char*A)
 {int i,j,k,n=0,s,temp;
 for(s=0;s<12;s++)
 {
 if(A[s]!=0)
 n++;
 }
for(i=0;i<n-1;i++)
 {
 for(j=0;j<n-i-1;j++)
 {
 if(A[j]<A[j+1])
 {
 temp=A[j];
 A[j]=A[j+1];
 A[j+1]=temp;
 }
 }
 }
 cout<<"reverse alphabetical string is";
 for(k=0;k<n;k++)
 cout<<A[k];
 }
 int main()
 {
 cout<<"enter no.of strings you want";
 int n;
 cin>>n;
 int i,j,k;
 char **A= new char*[10];
 for(i=0;i<n;i++)
 {cout<<"enter characters for"<<i<<"th string";
 for(j=0;j<12;j++)
 {
 cin>>A[i][j];
 
 }
 }
 for(k=0;k<n-1;k++)
 {
 int p=string_compare(A[k],A[k+1]);
 cout<<p;
 string_sort(A[k]);
 }
 }