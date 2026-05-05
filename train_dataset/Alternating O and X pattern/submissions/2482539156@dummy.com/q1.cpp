#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    char c='O';
    for(int i=1;i<=n;i++){
        for(int j=1;j<i;j++){
            cout<<" ";
        }
        c='O';
        for(int j=i;j<=n;j++){
            if(c=='O'){
                cout<<'O';
                c='X';
            }
            else if(c=='X'){
                cout<<'X';
                c='O';
            }
        }
        cout<<endl;
    }
}