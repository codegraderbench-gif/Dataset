#include<iostream>
using namespace std;
int main() {
    int N;
    cin>>N;
    int array[N];
 for (int i=0; i<N; ++i) {
    cin>>array[i];
 }
 for (int i=(N-1); i>=0; --i) {
    cout<<array[i]<<" ";
 }
 cout<<endl;
 for (int i=0; i<N; ++i) {
    if(((array[i])%2)!=0) {
        cout<<"0"<<" ";
    }
    else cout<<array[i]<<" ";
 }
}