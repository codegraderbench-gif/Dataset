#include <iostream>
using namespace std;
int main(){
int n;
cin >> n;
int* arr = new int[n];
for(int i = 0; i < n; i++){
    int number;
    cin >> number;
    arr[i] = number;
}
for(int i = 0; i < n; i++){
    if (i != n-1){
        cout << arr[n-1-i] << " ";
    }
    else{
        cout << arr[n-1-i] << endl;
    }
}
char t;
for(int i = 0; i < n-1; i++){
    t = 'B';
    if(arr[i] != arr[i+1]) {
        t = 'N';
        break;
    } 
}
if(t == 'N'){
    for(int i = 0; i < n-1; i++){
        t = 'A';
        if(arr[i] <= arr[i+1]) {
            
        }
        else{
            t = 'N';
            break;
        } 
    }
}
if(t == 'N'){
    for(int i = 0; i < n-1; i++){
        t = 'D';
        if(arr[i] >= arr[i+1]) {
            
        }
        else{
            t = 'N';
            break;
        } 
    }
}
cout << t;
}