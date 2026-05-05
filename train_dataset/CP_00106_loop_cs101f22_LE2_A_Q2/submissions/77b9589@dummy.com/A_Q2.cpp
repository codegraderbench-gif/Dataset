#include<simplecpp>
using namespace std;
int main(){
	int n;
	cin>>n;
	int arr[n-2+1];
	int brr[n-2+1];
	for(int i=0;i<=n-2;i++){
		brr[i]=-1;
	}
	int temp=2;
	int temp1=1;
	for(int i=0;i<=n-2;i++){ 
	arr[i]=temp;
	temp++;}
	
	while(temp1<=n){
		temp1++;
		for(int i=0;i<=n-2;i++){
		
		if(arr[i]%temp1==0 && arr[i]!=temp1 &&arr[i]>0){ 
		arr[i]=0;}
	}
	}
	for(int i=0;i<=n-2;i++){
		if(arr[i]!=0){
			int k=arr[i];
			brr[i]=k;
		}
	}
	int t=1;
	for(int i=0;i<=n-2;i++){
		if(brr[i]!=-1){ 
			
			
		cout<<brr[i]<<" ";
			
			if(t%5==0){cout<<endl;}
			t++;
		
	}
	
}}