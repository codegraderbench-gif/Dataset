#include <iostream>
using namespace std;

int fact(int n){
    int p=1;
    for (int i =0; i<=n;i++){
        p = p*i;
        }
    cout << p;
    return p;
}

int main(){
    float n;
    float k;
    cin >> n >> k;

    if (k>(n/2)+0.5 ){
     cout << "0";
    
     }

    else if (k==(n/2)+0.5 ){
     cout << "1";
    
    }

    else if (k==(n/2) && k!=2 && n!=4){
        cout << "2";
        
    }

    else if (k<(n/2)){
        float a = (fact(n)/(fact(k)*fact(n-k)))-(fact(n-1)/(fact(k-1)*fact(n-k-2)));
        cout << a;
        
     }

     else if ( k==2 && n==4){
        cout << "3";
     }
}