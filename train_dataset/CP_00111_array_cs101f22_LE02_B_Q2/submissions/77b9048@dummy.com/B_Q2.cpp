#include<iostream>
using namespace std;
void myswap(int *a, int *b){
int temp=*a;
*a=*b;
*b=temp;
}
int argmax (int *scores, int L){
int maxindex = 0;
for(int j=1; j<L; j++){
if(scores[maxindex] < scores[j]) maxindex = j;
}
return maxindex;
}
void selection_sort (int *data, int n){
for(int i=n; i>1;i--){
int maxindex = argmax(data,i);
myswap(&data[maxindex],&data[i-1]);
}
}
int main(){
int n;
cin>>n;
int a[n];
for (int i=0;i<n;i++){
	cin>>a[i];
	}
selection_sort(a,n);
int y=a[0];
int z=1;
for (int i=1;i<n;i++)
{if (y!=a[i]){ z++; y=a[i];}
}
int b[z];
int c[z];
for (int i=0;i<z;i++){b[i]=0;}
y=a[0];
int j=0;
for (int i=0;i<n;i++){
if (y==a[i]){ b[j]++;c[j]=a[i];}
else {j++;y=a[i];c[j]=a[i];b[j]++;}
}
int v=0;
for (int i=0;i<z;i++){
if (b[i]>=b[0]){b[0]=b[i];c[0]=c[i];}
}
cout<<c[0]<<" "<<b[0];
}
