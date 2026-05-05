#include<iostream>
using namespace std;
#define max 11

int string_compare (char first[], char second[]){
int i = 0;
while (true){
if (first[i] == 0 && second[i] == 0) return 0;
if (first[i] == 0) return -1;
if (second[i] == 0) return +1;
if (first[i] < second[i]) return -1;
if (first[i] > second[i]) return +1;
i++;
}
return 0;
}

void merge_sort(char a[][max],int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<n-i-1;j++){
            if(string_compare(a[j],a[j+1])==1)
            swap(a[j],a[j+1]);
        }
    }
}

int main(){
    int n;
    cin>>n;
    char a[n][max];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    merge_sort(a,n);
    for(int i=0;i<n;i++){
        cout<<a[i]<<endl;
    }
}