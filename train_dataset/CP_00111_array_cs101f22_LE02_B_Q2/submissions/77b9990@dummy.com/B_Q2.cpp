#include<iostream>
using namespace std;

int maxph(int *arr,int n){
    int val=arr[0];
    int ph=0;
    for (int i=0;i<n;i++){
        if (arr[0]<arr[i]){
            val ++;
            ph=i;
        }
    }
    return ph;
}

int main (){
    int n;
    cin >> n;
    int rarr[n];
    for (int i=0;i<n;i++){
        cin >> rarr[i];
    }

    int psarr[n]={rarr[0]};
    int uq=1;
    for (int i = 1;i<n;i++){
        int j=0;
        while (j<uq){
            bool same = (psarr[j]==rarr[i]);
            if (same){break;}
            j++;
        }
        if (j==uq-1){
            psarr[i]=rarr[i];
            uq++;
        }
    }

    int parr[uq];
    for (int i=0;i<uq;i++){
        parr[i]=psarr[i];
    }

    int carr[uq];
    for (int i=0;i<uq;i++){
        carr[i]=0;
        for (int j=0;j<n;j++){
            if (parr[i]==rarr[j]){
                carr[i]++;
            }
        }
    }

    int ansph=maxph(carr,uq);
    cout << parr[ansph]<< " " <<carr[ansph];
}