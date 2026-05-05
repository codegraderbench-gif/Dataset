#include<iostream>
#include<cmath>
using namespace std;

int maxarr(int num, int *arr){
    int max=0;
    for(int i=0;i<num;i++){
        if(max<arr[i]) max = arr[i];
    }
    for(int j=0;j<num;j++){
        if(arr[j]==max) return j;
    }
}

int main(){
    int n;
    cin>>n;
    int NC[n];
    for(int i=0;i<n;i++){cin>>NC[i];}
    int freq[n];
    for(int t=0;t<n;t++){
        freq[t]=0;
    }
    for(int l=0;l<n;l++){
        for(int m=0;m<n;m++){
            if(NC[l]==NC[m]) freq[l]++;
        }
    }
    int tar = maxarr(n, freq);
    cout<<NC[tar]<<" "<<freq[tar];
}