#include <iostream>
#include <cmath>
using namespace std;

int main(){
int n,z;
z=0;
cin>>n;
int t=floor(log10(n))+1;
for(int i=0;i<floor(t/2);i++){
int p,q;
p=(n%int(pow(10,t-i))-n%int(pow(10,t-i-1)))/int(pow(10,t-i-1));
q=(n%int(pow(10,i+1))-n%int(pow(10,i)))/int(pow(10,i));
if(p!=q){cout<<"0"; break;}
if(p==q) z++;                                            }
if(z==floor(t/2)) cout<<"1";
}
