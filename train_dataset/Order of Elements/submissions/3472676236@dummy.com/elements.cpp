#include <iostream>
using namespace std;
int main(){
     int n;
     int a = 0,b = 0,d = 0;
     cin >> n;
     int nums[n];
     for ( int i=0 ; i <n ; i++){
        cin >> nums[i];
        
     }
    for ( int i= n-1 ; i > -1 ; i--){
        cout << nums[i] << " ";
     }
     cout << endl;
    for ( int i=0 ; i <n-1 ; i++){
        if ( nums[i] == nums[i+1])
      b++;
      if ( nums[i] >= nums[i+1])
      d++;
       if ( nums[i] <= nums[i+1])
      a++;
       
    }
     if ( b == n-1){
        cout << 'B'; }

      else if ( d == n-1){
        cout << 'D';
      }
      else  if ( a == n-1){
        cout << 'A';
      }
     
      
      else if (b != n-1 && a != n-1 && d != n-1)cout << 'N';
}