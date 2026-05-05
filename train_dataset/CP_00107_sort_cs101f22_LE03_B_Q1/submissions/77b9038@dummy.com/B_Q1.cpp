#include<iostream>
#include<cstring>
using namespace std;
void swap(int *a,int *b){
        int temp=*a;
        *a=*b;
        *b=temp;
}
int string_compare (char *A, char *B){
int i = 0;
while (true){
if (A[i] < B[i]) return -1;
if (A[i] > B[i]) return +1;
        else return 0;
i++;
}
return 0;
}
int numswap=0;
int numcomp=0;
void insertion_sort (char *A, int n) {
    int i, j;
    for (i=1;i < n;i++){ 
                numcomp++;
        j = i;
        while (j > 0 && string_compare(A[j-1] ,A[j])==1){ 
            swap(&A[j],&A[j-1]);
            j = j - 1;
                        numswap++;
        }
    }
}

int main(){
        char *A;
        int n;
        cin>>n;
        for(int i=0;i<n;i++){
                cin>>A[i];}
        insertion_sort(A,n);
        for(int j=0;j<n;j++){
                cout<<A[j];}
        cout<<numcomp<<" "<<numswap;
}

