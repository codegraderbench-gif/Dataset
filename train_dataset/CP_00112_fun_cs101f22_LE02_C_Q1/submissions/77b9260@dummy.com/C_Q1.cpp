#include<simplecpp>
int isIncreasingDecreasing (int *A, int n){
int a=0,b=0;
for(int i=1; i<n;i++){
	if(A[i]>A[i-1])
	{
	a=a+1;
	}
	}
for(int i=1; i<n;i++){
	if(A[i]<A[i-1])
	{
	b=b+100;
	}
	}
if (a==(n-1)) return 1;
if (b==100*(n-1)) return 2;
return 3;
}
main_program{

int y;
cin>>y;
#define s y
int X[s];

for(int i=0;i<y;i++){
	cin>>X[i];
	}
cout<<isIncreasingDecreasing(X,y);
}			
