#include <iostream>
using namespace std;
int main(){
    int N,x;
    cin >> N;
    int a[100];
    for(int i=0;i<N;i++) cin >> a[i];
    cin >> x;
    for(int i=N-1;i>=0;i--) cout << a[i]<< " ";
    cout << endl;
    int sum=0;
    for(int i=0;i<N;i++)
        if(a[i]>x) sum+=a[i];
    cout << sum;
}