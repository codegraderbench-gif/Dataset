#include <iostream>
using namespace std;

int main(){
    int n;
    cin>>n;
    for (int i=0;i<n;i++){
        for(int j =0;j<=i;j++){
            cout << " ";
        }
        for(int j =0;j<(n-i);j++){
            int a = j%2;
            if (a==0){
                cout<<"o";
            }
            else{
                cout<<"x";
            }
            
        }
        cout<<endl;
    }

}