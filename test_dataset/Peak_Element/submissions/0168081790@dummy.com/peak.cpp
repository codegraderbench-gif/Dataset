#include<iostream>
#include<vector>
using namespace std;

int main() {
    int n;
    vector <int> peak;
    cin >> n;
    int array[n];

    for(int i = 0; i < n ; i++) cin >> array[i];

    for(int i = n-1; i>=0; i--) cout << array[i] << " ";

    if(n > 2){
        for(int i = 1; i < n-1; i++){
            if(array[i] > array[i-1] && array[i] > array[i+1]){
                peak.push_back(i);
            }
        }
    }

    cout << endl;

    for(int i = 0; i < peak.size(); i++){
        cout << peak[i] << " ";
    }
}
