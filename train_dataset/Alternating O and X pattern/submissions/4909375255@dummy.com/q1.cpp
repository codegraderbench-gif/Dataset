#include<iostream>
using namespace std;

void Pattern(int n) {
    for(int i=n;i>0;i--) {
        for(int b=0;b<(n-i);b++) {
            cout<<" ";
        }
        if(i%2==1) {
            cout<<"O";
            for(int a=1;a<=(i/2);a++) {
                cout<<"XO";
            }
            cout<<endl;
        }
        else if(i%2==0) {
            for(int t=1;t<=(i/2);t++) {
                cout<<"OX";
            }
            cout<<endl;
        }
    }
}

int main() {
    int n;
    cin>>n;
    Pattern(n);
}
