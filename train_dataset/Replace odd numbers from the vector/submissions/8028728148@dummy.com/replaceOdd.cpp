#include <iostream>
using std:: cin; using std:: cout; using std:: swap; using std:: endl;
int main(){
    int n;
    cin>> n;
    int arr[n];
    int brr[n];
    for(int i=0; i<n; i++){
        cin>> arr[i];
    }
    for(int i=0; i<n; i++){
        brr[i]=arr[n-1-i];
    }
    
    
    for(int i=0; i<n; i++){
        cout<< brr[i]<< " ";
    }
    cout<<endl;
    for(int i=0; i<n; i++){
        if(arr[i]%2!=0){
            arr[i]=0;
        }
    }
    for(int i=0; i<n; i++){
        cout<< arr[i]<< " ";
    }
}
