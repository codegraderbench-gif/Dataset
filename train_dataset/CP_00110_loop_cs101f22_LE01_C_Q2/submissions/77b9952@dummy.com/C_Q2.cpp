#include<iostream>
using namespace std;
int main() {

int n, i, q,a=0 ;
cin >> n;
while(n>=2){
for(i=2;i<=n;i++){
while (n%i==0){
q=n/i;
n=q;
cout<<i<<endl;
}
}
}
}
