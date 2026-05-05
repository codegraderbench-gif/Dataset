#include <iostream>
#include <vector>

using namespace std;

int main(){

    int n = 0;
    cin >> n;

    vector<int> in;

    for(int it = 0; it < n ; it++){
        
        int x = 0;
        cin >> x;
        in.push_back(x);
    }

    for(int it = 1; it <= n ; it++){
        
        cout << in[n - it] << " ";

    }

    cout << '\n';

    for(int it = 1; it < n - 1 ; it++){
        
        if((in[it] > in[it-1]) && (in[it] > in[it+1])){

            cout << it;

        }
    }


}