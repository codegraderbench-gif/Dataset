#include<iostream>
using namespace std;

int minfun(int *arr, int p, int n)
{
 int res = p-1;
 for(int i = p-1; i<n-1; i++)
 {
   if(arr[i] <= arr[res]){res = i;}
 }
 return res;
}


int main()
{
  int n; cin>>n;
  int arr[n-1];
  for(int i=0; i<n-1; i++)
  {
    arr[i] = i+2;
  }
  int p = 2, x = 2;
  while(p < n)
  {
    while(x*p <= n)
    {
      arr[x*p-2] = 1000;
      x++;
    }
    p = arr[minfun(arr, p, n)];
    x = 2;
  }
  int counter = 0;
  for(int i=0; i<n-1; i++)
  {
    if(arr[i] != 1000)
    {
       cout<<arr[i];
       counter++;
       if(counter%5 == 0){cout<<endl;}
       else{cout<<" ";}
    }
  }

return 0;
}
