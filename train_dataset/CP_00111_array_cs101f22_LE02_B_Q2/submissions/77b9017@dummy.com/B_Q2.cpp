#include<iostream>
using namespace std;

int main()
{
int n;cin>>n;
int I[n];
int R[n];
for(int i=0;i<n;i++){int x;cin>>x;I[i]=x;}
for(int i=0;i<n;i++)
{
int a=I[i];
int r=0;
for(int j=0;j<n;j++)
{
if(a==I[j]){r++;}
}
R[i]=r;

}

int k=0;
for(int i=0;i<n;i++){if(R[i]>R[k])k=i;}

cout<<I[k]<<" "<<R[k];


}
