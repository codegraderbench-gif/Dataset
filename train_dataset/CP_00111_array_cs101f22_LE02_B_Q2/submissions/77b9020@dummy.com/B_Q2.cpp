#include <iostream>
using namespace std;
int main(){
int n;
cin>>n;
int arr[n], freqarr[n];
int maxindex=0, maxfreq=0;
int i, j;

for(int a=0;a<n;a++){
	cin>>arr[a];
	freqarr[a]=0;
	}
for(int z=0;z<n; z++){
	if(arr[z]==arr[0]){
		maxfreq++;
}
}
for(i=0; i<n; i++){
	for(j=0; j<n; j++){
		if(arr[i]==arr[j]){
			freqarr[i]++;
		}
	}
	
		if(freqarr[i]>maxfreq){
			maxindex=i;
			maxfreq=freqarr[i];
		}
		
	}

cout<<arr[maxindex]<<" "<<freqarr[maxindex];
}

