#include <iostream>
using namespace std;

int Binary(int m, int l) {

        if (m==0) return 0;

         else if (m==1) {
            if (l==0 || l==1) return 1;
            else return 0; }

        else if (l==1) return m;
        else if (l==0) return 1;
        else if (l>=m) return 0;
        else return (Binary(int (m-1),int (l)) + Binary(int (m-2), int (l-1)));
}

int main() {
    int a,b;
    cin>>a>>b;
    cout << Binary(a,b) << endl;

}