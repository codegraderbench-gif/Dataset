#include <iostream>
#include <cmath>
using namespace std;
int main (){
    int N;
    int arr[100];
    cin >> N;
    for(int i = 0; i < N; i++){
    cin >> arr[i];
    }
    for(int i = N-1; i >= 0; i--){
    cout << arr[i] << " ";
    if(arr[i] % 2 != 0) arr[i] = 0;
    }
   cout << endl;
    for(int i = 0; i < N; i++){
    cout << arr[i] << " ";
    }
    
}