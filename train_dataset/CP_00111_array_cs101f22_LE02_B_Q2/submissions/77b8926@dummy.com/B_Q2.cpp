#include<iostream>
using namespace std;

int main(){
	int n; cin>> n;
	int arr1[n];								//input array
	for(int i=0; i<n; i++){cin>> arr1[i];}
	
	int arr2[n];								//array of distinct elements
	int arr3[n]={0};							//array of frequency of distinct elements
	int distinct = 0;							//number of distinct elements
	
	for(int i=0; i<n; i++)
	{
		int found = 0; 
		for(int j=0; j<distinct; j++)
		{
			if(arr1[i]==arr2[j]){ arr3[j]+=1; found = 1; break;}
		}
		if(found == 0){arr2[distinct] = arr1[i]; arr3[distinct] = 1; distinct += 1; }
	}
	
	int maxindex=0;								//index of element with greatest frequency
	for(int j=0; j<distinct; j++){
		if(arr3[maxindex]<arr3[j]){maxindex = j;}
	}
	cout<< arr2[maxindex] << " " << arr3[maxindex];
}


