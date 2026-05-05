#include<iostream>
#include<cmath>
using namespace std;

int main(){
int n;
cin>>n;
int arr[n];

for(int i=0;i<n;i=i+1) cin>>arr[i];

int count[n];      for(int a=0;a<n;a=a+1) count[a]=0;

for(int i=0;i<n;i=i+1)
        {for(int j=0;j<n;j=j+1)
              {if(arr[i]==arr[j]) count[i]=count[i]+1;}
        }

int maxi=0;

for(int i=0;i<n;i=i+1)
      {if(count[i]>count[maxi]) maxi=i;}

cout<<arr[maxi]<<" "<<count[maxi];

return 0;
}
