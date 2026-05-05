#include<iostream>
using namespace std;

int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int even=0;
    int odd=0;
    for(int i=0;i<n;i++){
if(i%2==0){
    even+=arr[i];
}
else{
    odd+=arr[i];
}

}
if(even>odd){
    cout<<even;
}
else{
   cout<<odd;
    }
}

    


