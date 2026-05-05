#include <iostream>
#include <vector>
#include <string>
using namespace std;
int main(){
    int arr[100];
    int N;
    cin >> N;
    for (int i=0;i<N;i++){
        cin >>arr[i];
    }
    for (int i=0;i<N;i++){
        cout << arr[N-1-i]<<" ";
    }
    cout <<endl;
    for (int i=0;i<N;i++){
        if(arr[i]%2!=0)arr[i]=0;
    }
    for (int i=0;i<N;i++){
        cout << arr[i]<<" ";
    }
}