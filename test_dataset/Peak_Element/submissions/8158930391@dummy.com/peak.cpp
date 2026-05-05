#include <iostream>

using namespace std;

int main(){
    int a[100];
    int n;
    cin >> n;
    for(int i = 0;i<n;i++)
        cin >> a[i];
    
    for(int i = n-1;i>=0;i--)
        cout << a[i] << " ";
    
    cout << endl;

    for(int i = 1;i<n-1;i++)
        if(a[i]>=a[i+1] && a[i]>=a[i-1]){
            cout << i;
            break;
        }
}