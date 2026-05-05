#include<iostream>

using namespace std;

int T(int n, int k);
int f(int m);

int main(){
  int n,k;
  cin>>n>>k;
  cout<<T(n,k);
}

int f(int m){
  if(m==2){return 1;}
  if(m==3){return 1;}
  if (m<2){return 0;}
  return f(m-2)+f(m-3);
}

int T(int n, int k){

  if(n==k){
    return 1;
  }
  if (n<k){
    return 0;
  }
  if(k==0){
    return f(n);
  }


  return T(n-1,k-1)+T(n-2,k)+T(n-3,k);
}