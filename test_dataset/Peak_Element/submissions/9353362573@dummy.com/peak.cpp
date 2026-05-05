#include<iostream>
using namespace std;
int main() {
    int q;
    cin>>q;
    int numbs[q];
    for(int i=0;i<q;i++){
        cin>>numbs[i];
    }
    for(int i=(q-1);i>=0;i--){
        cout<<numbs[i]<<" ";
    }
    cout<<endl;
     for(int i=0;i<q;i++) {
        if(i!=0 || i!=(q-1)) {
            if(numbs[i-1]<numbs[i]&&numbs[i+1]<numbs[i]) {
                cout<<i<<endl;
            }
            else continue;
        }
        else continue;
    }
    return 0;
}
