#include<iostream>
using namespace std;
int maxindex(int a[],int n)
{  int x=0;
   for(int i=0; i<n; i++)
   {  if(a[i]>a[x]) x=i;
   }
   return x;
}
int main()
{  int n;
   cin >> n;
   double array[n];
   int num[n];
   for(int i=0; i<n; i++)
   {  cin >> array[i];
      num[i]=0;
   }
   for(int i=0; i<n; i++)
   {  for(int j=i; j<n; j++)
      {  if(array[i]==array[j]) num[i]++;
      }
   }
   cout << array[maxindex(num,n)] << " ";
   cout << num[maxindex(num,n)];
}
