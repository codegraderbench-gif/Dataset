#include<iostream>
using namespace std;
void major(int*s,int n){
int p;
int k;
int i;
int b[p];
cin>>s[0];
for(i=1;i<n;i++){cin>>s[i];
		for(k=0;k<i;k++){if(s[i]=s[k]){b[k]++;break;}
               }}
p=1;
for(k=0;k<n;k++){if(b[k]>1){p++;}
int maxi=1;
for(k=0;k<p;k++){maxi=max(b[k],maxi);}
cout<<s[k]<<" "<<b[k];}
}
int main(){
int n;
int s[n];
cin>>n;
major(s,n);
         }
