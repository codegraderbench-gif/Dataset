#include<iostream>
#include<cmath>
using namespace std;

int main(){
    int N;
    cin>>N;
    int arr[N];
    for(int i=0;i<N;i++){
        cin>>arr[i];
    }
    int X;
    cin>>X;
    int sum=0;
      for(int j=0;j<N;j++){
        if(arr[j]>X){
            sum=sum+arr[j];
        }
      }
      for(int i=0;i<N;i++){
        cout<<arr[(N-1)-i]<<" ";
      }
    cout<<endl;

            
            
        
        cout<<sum;
    

    }

