#include<iostream>
using namespace std;

int next_p(int p, int *A,int n,int index){
for(int i=index;i<n-1;i++)
{
	if(A[i]!=p && A[i]!=0){p=A[i]; break;}
}
return p;
}

int main(){
int n,j=2,k=0,a=0;
cin>>n;
int A[n-1];
for(int i=0;i<n-1;i++)
{
	A[i]=j;
	j++;
}

int p=2,index,x=0;
while(p<=n)
{
	for(int i=0;i<n-1;i++)
	{
		if((A[i]%p)==0 && A[i]!=p){A[i]=0;}
	}

	for(int i=0;i<n-1;i++)
	{
		if(A[i]==p){index=i; break;}
	}
	p=next_p(p,A,n,index);
	x++;
	if(x>n+4){break;}
}

for(int i=0;i<n-1;i++)
{
	if(A[i]!=0){cout<<A[i]<<" ";a++;}
	if(a==5){cout<<endl;a=0;}
}

}
