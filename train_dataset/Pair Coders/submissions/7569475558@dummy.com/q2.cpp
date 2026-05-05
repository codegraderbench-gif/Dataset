#include <iostream>
using namespace std;

int main () {
    int nA, dA, oA;
    int nB, dB, oB;
    cin >> nA >> dA >> oA;
    cin >> nB >> dB >> oB;
    if ((nA == 1 && nB == 1 ) && (dA == 1 || dB == 1) && (oA == 1 || oB ==1)){
        cout << "compatible";
    }
    else {
        cout << "not compatible";
    }
    return 0;