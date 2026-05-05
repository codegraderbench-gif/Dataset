#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;





int main(){
int n ;
cin >> n;
int arr[n];

for(int i = 0 ; i < n; i++){
    cin>>arr[i];


}
int x ;
 cin >> x;
 int sum ;

for(int i = n - 1 ; i >= 0 ; i-- ){

cout<<arr[i]<<" ";

}
for(int i = 0; i < n ; i++){
    if(arr[i] > x){
        sum += arr[i];
        cout<<sum;
    }
}
}