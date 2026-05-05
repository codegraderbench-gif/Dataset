#include<simplecpp>
void swap(float *a,float *b)
{
float temp;
temp=*a;
*a=*b;
*b=temp;}
int avgmin(float *marks,int L)
  {
int minindex=0;
for(int j=0;j<L;j++)
{
  if(marks[minindex]<marks[j])  minindex=j;}
return minindex;
}
void selection_sort(float *A,int n)
{ for(int i=n;i>1;i--)
  {
	int minindex=avgmin(A,i);
	swap(&A[minindex],&A[i-1]);}}


main_program{
	float A[100];
	int n;
	cin>>n;
	for(int i=0;i<n;i++)
		cin>>A[i];
	selection_sort(A,n);
	for(int i=0;i<n;i++)
		cout<<A[i]<<" ";}
