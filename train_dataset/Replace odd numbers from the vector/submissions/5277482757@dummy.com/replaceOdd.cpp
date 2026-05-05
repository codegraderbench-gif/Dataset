#include<iostream>
using namespace std;
int main() {
    int a;
    int array[a];
    int arr[a];
    int i;
    cin >> a;
    for(i = 0; i < a; i++){ 
        cin >> array[i];
    }
    for(i = a-1; i > -1; i--){
        cout << array[i] << " " ; 
    }
    cout << endl;
    for(i=0; i < a; i++){
        if(array[i] % 2 == 0){
            arr[i] = array[i];
        } else{
            arr[i] = 0;
        }
        cout << arr[i] << " " ;
}
}