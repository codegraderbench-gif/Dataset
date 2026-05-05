#include<iostream>
using namespace std;
int main()
{
 int n; cin >> n;
 int arr[n];int maxval=0;int maxel=0;
 for(int i=0;i<n;i++) cin >> arr[i];
 for(int j=0;j<n;j++)
  {int val=0;
   for(int k=0;k<n;k++)
     { if(arr[k]==arr[j]) val+=1;}
   if(val>maxval){
                  maxval=val;
                  maxel=arr[j];
                  }
  }
cout << maxel << " " << maxval;
}
