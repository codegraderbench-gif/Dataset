#include<iostream>
using namespace std;

bool newcode(int n1,int m1) {
    if(n1==1&&m1==1) return true;
    else return false;
}
bool debugging(int n2,int m2) {
    if(n2==1||m2==1) return true;
    else return false;
}
bool optimizing(int n3,int m3) {
    if(n3==1||m3==1) return true;
    else return false;
}

int main() {
    int n1,n2,n3,m1,m2,m3;
    cin>> n1 >> m1;
    cin>> n2 >> m2;
    cin>> n3 >> m3;
    if(newcode(n1,m1)&&debugging(n2,m2)&&optimizing(n3,m3)) {
        cout<<"compatible"<<endl;
    }
    else {
        cout<<"not compatible"<<endl;
    }
}