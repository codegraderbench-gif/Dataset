#include<iostream>
using namespace std;
int argmax(int *frequency,int L){
int maxindex=0;
for (int b=0;b<L;b++){if (frequency[maxindex]<frequency[b]) maxindex=b;}								 
return maxindex;
}
int main(){int n;cin>>n;
int a[n];int diff;int frequency[n];
for (int j=0;j<n;j++){frequency[j]=0;}	
for (int i=0;i<n;i++){cin>>a[i];		
}
for (int l=0;l<n;l++){
for (int k=0;k<n;k++){
diff =a[k]-a[l];	
if (diff==0) {frequency[l]=frequency[l]+1;}	
	
}
}		  
int maxindex=argmax(frequency,n);
cout<<a[maxindex]<<" "<<frequency[maxindex];
		  }
