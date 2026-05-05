# include <iostream>
using namespace std;
using std:: cin;
using std:: cout;
using std :: endl;
int main(){
    int n;
    cin >> n;
    int arr[n];
    for (int i=0 ; i<n ; i++){
        cin >> arr[i];
        }
    for (int j=n-1 ; j>=0 ; j--){
        cout << arr[j] << " " ;
    }
    cout<< endl ;
    for (int i=0 ; i <n ; i++ ){
        if(arr[i] % 2 !=0){
            arr[i]=0;
        }
    }
    for (int i=0 ; i<n ; i++){
        cout << arr[i] << " ";

    }
}



    
    




