# include <iostream>
using namespace std;

   int B(int n,int k){
                if(n+1<2*k) return 0;
                else if( n == 2*k-1) return 1;
                return B(n-1,k) + B(n-2,k-1);
   }
   int main() {
                int n,k;
                cin>>n>>k;
                cout<<B(n,k);
   }