#include <iostream>
using namespace std;
int main() {
    int (n,k);
    cout << "Enter a number:";
    cin>>(n,k);

int B(n,k);
for (int i=0; i<=n; i++){
    for(int j=0; j<=k; j++){
        B(i,j)= B(i-1,j)+B(i-2,j-1);
        if(i==1 || j==1);
        return;

    }
}

}