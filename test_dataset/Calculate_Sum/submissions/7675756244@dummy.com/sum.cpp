#include<iostream>
using namespace std;

int main(){
    int i;
    cin>> i;
    int arr[i];
    for (int a=0; a<i; a++){
        cin>> arr[a];
    }
    int limit, c;
    cin>> limit;

    for (int d=(i-1); d>=0;d--){
        cout<< arr [d]<< " ";
    }
    cout<< endl;
    int sum=0;
    for (c=0; c<i; c++){
        if (arr[c]>limit) {sum = sum + arr[c];} 
    }
    cout << sum << endl;
}