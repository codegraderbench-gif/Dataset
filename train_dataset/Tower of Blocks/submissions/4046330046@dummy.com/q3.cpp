#include <iostream>
using namespace std;

 int BuildTower(int n,int k){
       if (k>n) return 0;
    if (n-1==k) return 0;
    if (n==k) return 1;
    if (n==2 && k==0)return 1;
    if (n==3 && k==0) return 1;
    if (n==5 && k==0) return 1;
    if (k<0) return 0;
    if(n<0) return 0;
    int answer=0;
    answer= BuildTower(n-1,k-1)+BuildTower(n-2,k)+BuildTower(n-3,k);
    return answer;

 }



 int main(){
int n;int k;
cin>>n>>k;
cout<<BuildTower(n,k);
 }