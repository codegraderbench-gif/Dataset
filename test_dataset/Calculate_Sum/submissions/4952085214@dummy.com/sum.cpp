#include <iostream> 
using namespace std;
int main (){ 
    int n;
    cin >> n;
    int arr[n];
    for(int i=0; i<n;i++){
        cin >> arr[i];
    } 
    int x;
    cin >> x;
    int arrrev[n];
    for (int i=0; i<n;i++)
    { arrrev[n-1-i]= arr[i];
    } 
     
     
    for (int i=0; i<n;i++){
        cout << arrrev[i] << " ";
    } 
    cout << endl;
    int sum =0;
    for (int i=0; i<n;i++){ 
        if (arr[i]>x ){
        sum +=arr[i];}

    }   cout << sum  << endl; 




    
 
}