#include <iostream>
using namespace std;

int t(int n,int k) {
        //base cases
        if(n<=0) return 0;
        if(n==1 && k == 1) return 1;
        else if (n==1) return 0;
        if (n==2 && (k == 0 || k == 2)) return 1;
        else if (n==2)  return 0;
        if (n==3 && (k == 1)) return 2;
        if (n == 3 && k == 3) return 1;
        else if (n==3) return 0;
        return (t(n-1,k-1) + t(n-2,k) + t(n-3,k));
}
int main(){
        int n,k;
        cin >> n >> k;
        cout << t(n,k) << endl;
}
