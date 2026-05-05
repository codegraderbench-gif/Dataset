#include <iostream>
using namespace std;

int main(){
    bool A_newcode,A_debug,A_optimize,B_newcode,B_debug,B_optimize;
    cin >> A_newcode >> A_debug >> A_optimize;
    cin >> B_newcode >> B_debug >> B_optimize;
    if ((A_newcode && B_newcode)&&(A_debug||B_debug)&&(A_optimize||B_optimize))
    cout<< "compatible";
    else
    cout<< "not compatible";
}