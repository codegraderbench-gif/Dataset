#include<iostream>
#include<cmath>
using namespace std;

void input_array(int* a,int n){
    for(int i=0; i<n; i++){
        int b;
        cin>>b;
        a[i]=b;
    }
}

int maxin (int* a, int n){
    int maxm=0;
    for (int i=0; i<n; i++){
        if (a[i]>a[maxm]) maxm=i;
    }
    return maxm;

}

void print (int* a, int n){
    for(int i=0; i<n; i++) cout<<a[i]<<" ";
}


int main()
{
    int n;
    cin>>n;
    int a[n];
    input_array(a,n);
        int fr[10000];
        for(int i=0; i<10000; i++) fr[i]=0;
        for (int i=0; i<n; i++){
            fr[a[i]-1]++;
        }
int freq=fr[maxin(fr,10000)];
int value= maxin(fr,10000)+1;
cout<< value<<" "<< freq;
}
