#include <iostream>
using namespace std;

int rec_multiplesOf(int *array,int n,int p)
{
bool flag;
for(int i=0;i<n-1;i++)
	{ 
	if(array[i]==p*(i+2)) flag=1;
	}

for(int i=0;i<n;i++)
	{
	  while(flag!=1)
	  {
            if(array[i]>p)
		{
		 p+=1;
		rec_multiplesOf(array,n,p);
		}
	    else break;
	  }

	}
}

int main()
{
int n,p=2;
bool flag;
cin>>n;
int array[n];
for(int i=0;i<n-1;i++)
	{
	 array[i]=i+2;
 	 rec_multiplesOf(array,n,p);
while(flag!=1)
cout<<array[i];
	}

}
