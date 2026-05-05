#include <iostream>
using namespace std;
int main() {
int k=2, n;
cin>> n;

if (n>=2) {
while (k<=n) {
   if (k==2) {
      if (n%k==0) {
      while (n%k==0) {
      	n = n/k;
      }
      cout<< k << "\n";
      }
      k+=1;
   }
   else {
     if (n%k==0) {
        while (n%k==0) {
          n = n/k;
        }
        cout<<k << "\n";
        k +=2;
     }   
     else {
        k +=2;
     }
     }
      
   
   
   
}	

}


}
