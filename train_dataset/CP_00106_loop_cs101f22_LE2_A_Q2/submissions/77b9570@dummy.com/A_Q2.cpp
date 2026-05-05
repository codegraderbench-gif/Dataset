#include<iostream>
using namespace std;
int main(){
	int n;
	cin>>n;
	int arr[n-1];
	for(int i=0;i<=n-2;i++){
		arr[i]=i+2;
	}
	
	for(int i=0;i<=n-2;i++){
		int k=1;
		for(int j=2;j<arr[i];j++){
			k=0;
		    if(arr[i]%j==0){
				break;
			}
			else{
				k=1;
			}
		}
		if(k==1){
			cout<<arr[i]<<" ";
		}
          if(i%9==0 && i!=0 && i!=18 && i!= 36 && i!=54){
			cout<<endl;
		 }
	}
	
	return 0;
}