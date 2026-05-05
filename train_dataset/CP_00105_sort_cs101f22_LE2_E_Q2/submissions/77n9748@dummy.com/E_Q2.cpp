#include<simplecpp>
main_program{
	int n, array[24];
		cin>>n;
		for(int i=0; i<n; i++){
		cin>>array[i];
		}
		int temp;
		for(int i=0; i<n; i++){
		//int min=array[0];
		for(int j=i+1; j<n; j++){
		int min=array[0];
		if(min<array[j]) continue;
		else{ temp=array[j];
		array[j]=array[i];
		min=temp;
		}
		}
		cout<<array[n]<<" ";
		}
		//cout<<array[n]<<" ";
		}
