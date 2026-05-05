#include<iostream>
using namespace std;
int main()
{int  n,arr[n];
cin>>n>>arr[n];
int m=1;
for(int i=0;i<n;i++){
for(int j=0;j<n;j++){
if(arr[i]==arr[j] && i!=j) m++;


}
cout<<m<<endl;
}


}
