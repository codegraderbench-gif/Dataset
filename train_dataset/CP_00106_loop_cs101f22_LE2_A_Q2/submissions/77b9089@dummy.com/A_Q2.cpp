#include<iostream>

using namespace std;

int main(){
	int n;
	cin>>n;
	int arr[n-1];


	for(int i=0; i<n-1; i++){
		arr[i]=i+2;
	}

	for (int i = 0; i < n-1; i++)
	{	
		int t = arr[i];
		for(int j=i+1; j<n-1; j++){
			int k=arr[j];

			if(arr[i]!=0){
				if(k%t==0) arr[j]=0;
			}
		}
	}

	int count = 0;
	for(int i=0; i<n-1; i++){
		if(arr[i]!=0){
			count++;
		}
	}

	int arr1[count];
	int k=0;
	for(int i=0; i<n-1; i++){
		if(arr[i]!=0){
			arr1[k]=arr[i];
			k++;
		}
	}

	for(int i=0; i<count; i++){
		cout<<arr1[i]<<" ";
		if(i%5==4){
			cout<<endl;
		}
	}
}