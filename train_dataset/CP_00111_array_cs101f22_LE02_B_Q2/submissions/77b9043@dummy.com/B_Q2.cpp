#include <bits/stdc++.h>
using namespace std;
int main()
{
int n;
cin>>n;
vector<int> v;
 for (int i=1;i<=n;i++)
 {
 int temp;
 cin>>temp;
 v.push_back(temp);
 }

map<int,int> count;

 for(int i=0;i<n;i++)
 {
  count[v[i]]=0;
 }

for(int i=0;i<n;i++)
 { 
  count[v[i]]++;
 }

int max=-2121212121;
int key;

for(int i=0;i<n;i++)
 {
  if(count[v[i]]>max)
  {
   key=v[i];
   max=count[v[i]];
  }
 }

cout<<key<<" "<<count[key];
}