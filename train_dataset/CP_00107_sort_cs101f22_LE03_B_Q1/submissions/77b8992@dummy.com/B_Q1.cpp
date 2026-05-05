#include<iostream>
using namespace std;
int string_compare(char* p,char* q)
{
int pi=0;
while(p[pi]!=0 && q[pi]!=0)
	{
	  if(p[pi]>q[pi]){return -1;}
	  if(p[pi]<q[pi]){return 1;}
	  pi++;  }
	  if(p[pi]==0 && q[pi]==0){return 0;}
	  if(p[pi]==0){return 1;}
	  if(q[pi]==0){return -1;}  }


int string_swap(char** A,int n,int& p)
	{int swapi=0;
	  for(int i=1;i<n;i++)
		{
		  for(int j=i-1;j>=0;j--){p++; if(string_compare(A[j],A[j+1])==-1)
						{char* temp=A[j];swapi++;
						 A[j]=A[j+1]; A[j+1]=temp;}
					   else{break;}}}
		return swapi; }
int main(){
int n;
cin>>n;
char** A;
A= new char*[n];
for(int i=0;i<n;i++){A[i]=new char[12]; cin>>A[i];}
int p=0;
int swapi=string_swap(A,n,p);
for(int i=0;i<n;i++){cout<<A[n-i-1]<<endl;}
cout<<p<<endl<<swapi;
}
