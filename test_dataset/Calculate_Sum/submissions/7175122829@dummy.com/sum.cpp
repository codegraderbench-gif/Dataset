#include<iostream>
using namespace std; 
int main()  {
    int n, x, sum=0;
    int arr[n];
    cin >> n;
    for(int i=0; i<n; i++)  {
        cin >> arr[i];
    }
    cin >> x;
    for(int k=n-1; k>=0; k=k-1) {
        cout << arr[k] << " ";
    }
    for(int q=0; q<n; q++){
        if(arr[q]>x) 
        sum=sum+arr[q];
        }
        cout << endl <<sum;
    }
