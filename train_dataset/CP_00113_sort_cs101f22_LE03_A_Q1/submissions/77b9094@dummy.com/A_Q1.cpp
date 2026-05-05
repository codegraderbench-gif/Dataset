#include <iostream>
using namespace std;
bool triangularnum(int n) {
int k=0;
int c=0;
for(int i=0;i<n;i++){
c++;
if(n!=(i*(i+1))/2) {k++;}
if(n==(k*(k+1))/2) break;
}
if(n==(k*(k+1))/2) return 1;
else if(n!=(k*(k+1))/2) return 0;

}
int main() {
int n;
cin>>n;
if(triangularnum(n))
cout<<"1"<<endl;
else cout<<"0"<<endl;
}
