#include <iostream>
#include <vector>
using namespace std;
typedef std::vector<int>::iterator itr;

int main(){
    int n;
    cin >> n;
    vector<int> A;
    A.resize(n);
    for(int& x : A){
        cin >> x;
    }
    for(itr p = A.end() - 1; p>=A.begin(); p--){
        cout << *p << " ";
    }
    for(itr p = A.end() - 2; p>A.begin(); p--){
        if(*(p-1) < *p && *(p+1) < *p){
            cout << endl << p - A.begin();
            break;
        }
    }
}