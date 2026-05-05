#include<simplecpp>
#include<math.h>
int isIncreasingDecreasing (int *A, int n){
int maxnois=A[0];
for (int i=1;i<n;i++){
maxnois=max(maxnois,A[i]);}{
if (maxnois==A[n-1])
return 1;
else if (maxnois==A[0])
return 2;
else return 3;}
}
main_program{
int n,*A;
cin>>n;
for(int i=0;i<n;i++)
cin>>A[i];
cout<< isIncreasingDecreasing (A,n)<<endl;}
	

