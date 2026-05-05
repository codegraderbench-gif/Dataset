#include <iostream>
using namespace std;
int main(){
    int n,r;
    cin>>n>>r;
    long double factorial1,factorial2, factorial3, output;
    output=1;
    long double i=r+1;
    long double j=1;
    
    for(i=r+1, j=1; i<=n && j<=(n-r); i++, j++){
        output*=(i/j);
    }

    cout<<output<<endl;
}