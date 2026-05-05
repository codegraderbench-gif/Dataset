#include <iostream>
#include <vector>
using namespace std;

int main(){
    int n; cin>>n;
    vector <int> v;
    int arr[n];
    int num = 0; 
    for(int i=0; i<n; i++){
        cin>>num;
        if(num%2 == 0){
            v.push_back(num);
        }
        else {
            v.push_back(0);
        }
        arr[n-1-i] = num;
    }
    for(int i=0; i<n; i++){
        cout << arr[i] << ' ';
    }
    cout <<'\n';
    for(int i=0; i<n; i++){
        cout << v[i] << ' ';
    }
}