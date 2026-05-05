#include<iostream>
#include<cmath>
using namespace std;
void input_array(float *score,int n)
{for(int i=0;i<n;i++) cin>>score[i];}
void print_array(float *hist,int n)
{for(int i=0;i<n;i++) cout<<i<<" "<<hist[i]<<endl
;}
int main()
{int i,j,n;
cin>>n;
float score[1000],hist[n];
input_array(score,n);
for(i=0;i<n;i++)hist[i]=0;
for(i=0;i<n;i++){
if(score[i]==0)hist[i]++;
else if(score[i]==1)hist[i]++;
if(score[i]==2)hist[i]++;}
print_array(hist,n);}
