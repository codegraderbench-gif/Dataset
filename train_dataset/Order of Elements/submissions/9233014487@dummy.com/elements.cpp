#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    int n;
    cin >> n;
    vector<int> arr(n, 0);
    for (int i=0; i<n; i++){
        cin >> arr[i];
    }
    
    for (int i=n-1; i>=0; i--){
        cout << arr[i] << " ";
    }

    cout << endl;
    
    bool rev = 1;
    for (int i=0; i<n-1; i++){
        if (arr[i] == arr[i+1]) continue;
        else {
            rev = 0;
            break;
        }
    }
    bool asc = 1;
    vector<int> ascArr (arr);
    sort(ascArr.begin(), ascArr.end());
    for (int i=0; i<n; i++){
        if (arr[i] == ascArr[i]) continue;
        else {
            asc = 0;
            break;
        }
    }
    bool dsc = 1;
    vector<int> dscArr (arr);
    sort(dscArr.begin(), dscArr.end(), greater<int>());
    for (int i=0; i<n; i++){
        if (arr[i] == dscArr[i]) continue;
        else {
            dsc = 0;
            break;
        }
    }

    if (rev==1) cout << "B";
    else if (asc==1) cout << "A";
    else if (dsc == 1) cout << "D";
    else cout << "N";
}