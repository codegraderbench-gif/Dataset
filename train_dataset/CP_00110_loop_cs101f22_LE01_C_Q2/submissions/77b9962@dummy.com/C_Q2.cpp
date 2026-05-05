#include <iostream>
#include <math.h>
using namespace std;
int main (){
    int n;
    int i;
    cin >> n;

    for (i=2;i<=n;i++){
        while (n%i==0){
            n= n/i;

        }
        cout << i << endl << n;

        
        
        
        

    }
    
    


}

