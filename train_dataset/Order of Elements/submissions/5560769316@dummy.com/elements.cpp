#include<iostream>

using namespace std;

int main(){
    int n;
    cin >> n;
    if(n>=2 && n<=100){
    int arr[n] = {};
    int sz = sizeof(arr)/4;

    for(int i = 0; i < sz; i++){
     cin >> arr[i];
    }

if(arr[0] <= arr[1] && arr[1] <= arr[2] && arr[2] <= arr[3] && arr[3] <= arr[4] && arr[4] <= arr[5] && arr[5] <= arr[6] && arr[6] <= arr[7] && arr[7] <= arr[8] && arr[8] <= arr[9] && arr[9] <= arr[10] )
}


    int k = sz%2;
    int start = 0;
    int end = sz-1;

    if(k==0){

    while(start<end){
        swap(arr[start], arr[end]);
        start++;
        end--;
       
    }
     for(int j = 0; j < sz; j++){
            cout << arr[j] << " ";
        }
        cout << endl;
    }

    else{
        while(start <= end){
        swap(arr[start], arr[end]);
        start++;
        end--;

    }
    for(int j = 0; j < sz; j++){
            cout << arr[j] << " ";
        }
        cout << endl;
    }

    }
}



