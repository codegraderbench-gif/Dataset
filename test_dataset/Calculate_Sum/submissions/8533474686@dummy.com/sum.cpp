#include<iostream>
using namespace std;
int main() {
    int n,x;
    cin >> n;
    int a[n];
    for(int i=0;i<n;i++){
     cin >> a[i];
    }
       cin >> x;
          for(int j=n-1;j>=0;j--){
          cout<<a[j]<<" ";
          }
          cout << endl;
        int sum=0;
        for(int k=0;k<n;k++)
            if(a[k]>x)
            sum = sum+a[k];
                cout << sum << endl;
}