#include<iostream>

using namespace std;

int main(){
	int n,a;
	cin>>n;
	int arr[n];
	int carr[n];
	int iarr[n];
	for(int i=0;i<n;i++){
		cin>>a;
		arr[i]=a;
	}
	for(int i=0;i<n;i++){
		carr[i]=0;
	}
	for(int i=0;i<n;i++){
		iarr[i]=0;
	}
	int j;
	for(int i=0;i<n;i++){
		int a;a=arr[i];
		iarr[i]=a;
		for(int j=0;j<i;j++){
			if (iarr[j]==iarr[i]) iarr[i]=0;
		}
	}
	
	for(int i=0;i<n;i++){
		for(int j=0;j<n;j++){
			int c=0;
			if (iarr[i]==arr[j]) c=c+1;
		}
		carr[i]=c;
	}	
	for(i=0;i<n;i++){
		if (iarr[i]!=0) cout<<iarr[i]<<carr[i];
	}
}


