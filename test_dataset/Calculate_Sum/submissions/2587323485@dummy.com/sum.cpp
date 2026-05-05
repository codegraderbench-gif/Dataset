#include <iostream>
using namespace std;

void swp(int& x, int& y) {
int tmp; tmp=x; x=y; y=tmp;
}
  int main(){
int sum = 0 , n , X ;
cin>>n;
int Arr[n];
for(int i =0;i<n;i++){
cin >> Arr[i];
    }
cin >> X;

for (int i =0; i<n/2; i++){
    swp ( Arr[i] , Arr [n-i-1] ) ;
}
for (int i=0;i<n;i++){
    cout<<Arr[i]<<" ";
    }
    cout<<endl; 
for (int i=0; i<n ; i++){
    if(Arr[i]> X){
        sum += Arr[i];
    }
}
cout << sum ;
}