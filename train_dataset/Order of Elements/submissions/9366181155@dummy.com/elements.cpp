#include<iostream>
using namespace std;
int main(){
    int n;
    cin >> n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin >> arr[i];
    }
    for(int i=0;i<n;i++){
        cout << arr[n-1-i] << " " ;
    }
    int a=0 ;
    for(int i=0;i<n-1;i++){
        if(arr[i]==arr[i+1]){
            a++;
        }
        else break ;
    }
    int b=0;
    for(int i=0;i<n-1;i++){
        if(arr[i]>=arr[i+1])
        b++;
    }
    int c=0;
    for(int i=0;i<n-1;i++){
        if(arr[i]<=arr[i+1])
        c++;
    }
    cout << endl ;
    if (a==n-1) 
    cout << "B" ;
   else if (b==n-1)
    cout << "D";
    else if (c==n-1)
    cout << "A";
    else cout << "N";
}