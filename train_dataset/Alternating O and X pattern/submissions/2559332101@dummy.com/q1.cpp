#include<iostream>
using namespace std;
int main(){
    int n;
    cin >> n;
    for(int i = n ; i >= 1; i--){
        for(int j = 1; j<= n-i ; j++){
            cout<< " ";
        }
        for(int j = 1 ; j<= i/2 ; j++){
            cout << "OX";
        }
        if(i%2==1){
            cout << "O" << endl;
        }
        else{
            cout << endl;
        }
    }
}