#include<bits/stdc++.h>
using namespace std;

int main()
{
int n; // the vector size;
cin>> n;
vector<int> v;
for(int i=0;i<n;i++){
int x;
cin>> x;
v.push_back(x);
}

int t;
cin>> t; //the greater
for(int i=n-1;i>=0;i--){
    cout<< v[i]<< " ";
}
cout<< endl;
int sum=0;
for(int i=0;i<n;i++){
   if(v[i]>t){
           sum=sum+v[i];
   }
}
cout<< sum;
}
