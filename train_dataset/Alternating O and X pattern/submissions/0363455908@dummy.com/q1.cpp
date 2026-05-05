#include <iostream>
using namespace std;

int main(){
    int n; cin>>n;
    int space=0;
    int ncopy=n;
    for(int i=0;i<n;i++){
        for (int k=0;k<space;k++) cout <<" ";
        for (int k=0;k<ncopy;k++){
            if (k%2==0) cout<< "O";
            else cout<< "X";
        }
        cout<<endl;
        space+=1;
        ncopy-=1;
    }
}
