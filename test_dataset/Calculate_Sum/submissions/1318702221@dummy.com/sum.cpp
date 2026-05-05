#include <iostream>
#include<vector>
using namespace std;

int main(){
    int n;
    cin >>  n;

    int arr[50];
    for(int i = 0; i<n;i++)
    {
        cin >> arr[i];
    }

    for(int i=0;i<n;i++){
        cout << arr[n-i -1] << " " ;
    }
    cout << endl;

    int key;
    cin >> key;

    int sum = 0;

    for(int i = 0;i<n;i++)
    {
        if(arr[i] > key){sum = sum + arr[i];}
    }
    cout << sum << endl;

    return 0;
}