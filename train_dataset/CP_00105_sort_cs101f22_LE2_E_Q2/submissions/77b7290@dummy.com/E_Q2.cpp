#include <iostream>
using namespace std;

void myswap (int *a, int *b)
{
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}

int argmax (int *scores, int L){
int minindex = L-1;
for(int j=(L-1); j>0; j--){
if(scores[minindex] > scores[j]) minindex = j;
}
return minindex;
}

void selection_sort (int *data, int n){
for(int i=n; i>1;i--){
int minindex = argmax(data,i); 
myswap (&data[minindex],&data[n-i]); 
}
}

int main(){
int i,n;
cin>>n;
int A[n];

for (i=0;i<n;i++){
cin>>A[i];
}
selection_sort(A,n);
for (i=0; i<n; i++){
cout<<A[i]<<" ";
}
}
