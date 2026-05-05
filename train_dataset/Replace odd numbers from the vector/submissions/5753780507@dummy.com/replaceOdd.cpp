#include<iostream>
using namespace std;

int main(){
int N;
    cin>>N;
int arr[N];

for (int i=0;i<N;i++){
    cin>>arr[i];
}
for(int i=N-1;i>=0;i--){
    cout<<" "<<arr[i];
}
cout<<" "<<endl;
for (int i=0;i<N;i++){
    int x=arr[i];
    if(x%2==1){
        arr[i]=0;
    }
}
for (int i=0;i<N;i++){
    cout<<arr[i]<<" ";
}
}