#include<iostream> 
using namespace std;
void swap(int*x, int*y){
	int*temp=x;
	x=y;
	y=temp; }
	
int main() {
int n; cin>>n;
int A[n];
for(int i=0;i<n;i++) cin>>A[i];

for(int j=0;j<n;j++){ 
	int min=j;
	for(int i=j+1; i<n;i++) if( A[i]< A[min]) min=i;
swap(A[j], A[min]);
}

for(int i=0;i<n;i++) cout<<A[i]<<" ";
return 0;
}

