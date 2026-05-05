#include<iostream>
using namespace std;
int argmin(int *a, int l) {
    int minindex=0;
    for(int j=0; j<l; j++) {
        if(a[j]<a[minindex]) minindex=j;
    } return minindex;
}
void swap(int *a, int *b) {
    int temp=*a; *a=*b; *b=temp;
    return;
}
void sort(int *a, int n) {
    for(int i=0; i<n; i++) {
        int k=argmin(a,n);
        swap(&a[k], &a[i]);
    } 
    for(int i=0; i<n; i++) {
        cout<<a[i]<<" ";
    }
}
int main() {
    int n;
    cin>>n;
    int *a;
    for(int i=0; i<n; i++) {
        cin>>a[i];
    } sort(a,n);
}