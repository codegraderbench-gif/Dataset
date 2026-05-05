#include<iostream>
using namespace std;

int main() {
    char gen, prog, yr;
    cin >> gen >> prog >> yr;
if(gen =='F'){
    if(prog =='B') cout << "H1";
    else if(prog =='M') cout << "H2";
}
else if(gen =='M'){
    if(prog =='B'){
        if(yr =='1' || yr =='2') cout << "H3";
        else if(yr =='3' || yr=='4') cout << "H4";
    }
    else if(prog =='M') cout <<"H5";
}
}    
