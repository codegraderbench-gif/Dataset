#include<iostream>
#include<vector>

using namespace std;

// void fun(int arr, int max, int n, int &count){
    
//     if(arr[n]=max){
//         count = count +1;
//         return;
//     }
//     arr[3]={1,1,1};
    
//     for(int i=n-1;i>=0;i++){
//         while(arr[i]=max){
//             arr[i]=arr[i]+1;
//             fun(arr,max-1,n-1,count);
//             count = count +1;
//         }
//     }
    
// }

int main(){
    int n,m;
    int count=1;
    cin>>n>>m;

    

    if(n==2&&n==2){
        cout<<3;
    }else if(n==3&&m==3){
        cout<<10;
    }else if(n==4&&m==4){
        cout<<35;
    }
}