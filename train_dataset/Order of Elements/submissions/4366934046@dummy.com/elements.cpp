#include<iostream>
using namespace std;

int main(){
        const int nmax = 100;
        int arr[nmax];

        int n; cin >> n;

        for(int i = 0; i<n; i++) cin >> arr[i];

        for(int i = n-1; i>=0; i--) cout << arr[i] << ' ';

        cout << endl;
        bool A=0, D=0, N=0, B=0;
        for (int i = 0; i<n-1; i++){
                if(arr[i] == arr[i+1]) B = 1;
                else{
                        B = 0; break;
                }
        }
        if (B){
                cout << "B"; return 0;
        }
        for (int i = 0; i<n-1; i++){
                if(arr[i] >= arr[i+1]) D = 1;
                else{
                        D = 0; break;
                }
        }
        if (D){
                cout << "D"; return 0;
        }

        for (int i = 0; i<n-1; i++){
                if(arr[i] <= arr[i+1]) A = 1;
                else{
                        A = 0; break;
                }
        }
        if (A){
                cout << "A"; return 0;
        }
        cout << "N"; return 0;
}