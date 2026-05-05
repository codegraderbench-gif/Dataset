#include<iostream>
using namespace std;
int main (){
    const int Nmax = 100;
    char t[Nmax];
    int n;cin >> n;
    for (int i=0; i<n; i++) cin >> t[i];
    for (int i=0 ;i<n; i++) cout << t[n-i-1]<< " "<<endl;
    if (int i=0;t[i]=t[i+1]) cout << "B" <<" "<<endl;
    else if (int i=0;t[i]<= t[i+1])cout << "A" << " " << endl;
    else if (int i=0;t[i]>=t[i+1])cout << "D"<<endl;
    else {cout <<"N" << " "<<endl;
    }
}
