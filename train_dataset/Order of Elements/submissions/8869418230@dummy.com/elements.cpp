#include<iostream>
using namespace std;

int main(){
    int n;
    cin >> n;
    int a[n];
    for(int i=0; i<n; i++)
    cin >> a[i];

    for(int j=n-1; j>=0; j--)
    cout << a[j] << " ";

    bool b=true;
    for(int i=0; i< n-1; i++){
        if(a[i]!=a[i+1])
        b=false;
    }
    if(b==true){ cout << endl << "B"; exit(0); }

    bool aa=true;
    for(int i=0; i< n-1; i++){
        if(a[i]>a[i+1])
        aa=false;
    }
    if(aa==true) cout << endl << "A";

    bool d=true;
    for(int i=0; i< n-1; i++){
        if(a[i]<a[i+1])
        d=false;
    }
    if(d==true) cout << endl << "D";

    if(b==false && aa==false && d==false) cout << endl << "N";

    return 0;
}