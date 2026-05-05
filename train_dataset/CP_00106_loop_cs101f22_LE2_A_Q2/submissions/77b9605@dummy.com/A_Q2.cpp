#include <iostream>

using namespace std;

int main()
{
int n;
cin>>n;

int ar[n-1];

for(int i=0;i<n-1 ; i++)
 ar[i]=i+2;

for(int i=0 ; i<n-1 ; i++)
 {
   if(ar[i] != 0)
   {
     int p= ar[i];
     for(int j=1 ; j<=n ; j++)
       {
 	for(int k=i+1 ; k<n-1 ; k++)
	 {
	    if(ar[k]==p*j)
		ar[k]=0;
	}
       }
   }

 }
int j=0;
for(int i=0 ; i<n-1 ; i++)
{
 if(ar[i] != 0)
{
  cout<<ar[i]<<" ";
 j++;

if(j%5 ==0 )
cout<<endl;
}

}

}
