#include <iostream>
using namespace std;
int argmax (float *arr, int L){
int maxindex = 0;
for(int j=1; j<L; j++){
if(arr[maxindex] < arr[j]) maxindex = j;
}
return maxindex;
}
void selection_sort (float *data, int n){
for(int i=n; i>1;i--){
int maxindex = argmax(data,i); 
elements (from index 0 to index i-1)
myswap(&data[maxindex],&data[i-1]);
}
}
#define MAXSIZE 12
int main()
{int n;
cin>>n;
int arr[n];
for (i=0;i<n;i++)
{cin>>arr[i];}


