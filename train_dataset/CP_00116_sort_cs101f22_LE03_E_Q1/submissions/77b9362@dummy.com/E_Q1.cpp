#include<iostream>
using namespace std;
int string_compare(char*first,char*second){
	int i=0;
	while (true){
		if (first[i] == 0 && second[i] == 0) return 0;
		if (first[i] == 0) return +1;
		if (second[i] == 0) return -1;
		if (first[i] < second[i]) return +1;
		if (first[i] > second[i]) return -1;
		i++;
	}
	return 0;
}
void string_sort(char arr[][100],int n){
	int cnt1=0;
	int cnt2=0;
	char*max=arr[0];
	int maxindex=0;
	for(int i=0;i<n-1;i++){
		char*temp=arr[i];
		for(int j=i+1;j<n;j++){
			if(string_compare(max,arr[j])==1){
				max=arr[j];
				maxindex=j;
				cnt1++;
			}
		}
		swap(arr[i],arr[maxindex]);
		if(arr[i]==temp){
			cnt2++;
		}
	}
	for(int i=0;i<n-1;i++){
		for(int j=0;j<n-i-1;j++){
			if(string_compare(arr[j],arr[j+1])==1){
				swap(arr[j],arr[j+1]);
			}
		}
	}
	for(int i=0;i<n;i++){
		cout<<arr[i]<<endl;
	}
	cout<<cnt2<<endl;
	cout<<cnt1;
}
int main(){
	int n;
	cin>>n;
	char arr[100][100];
	for(int i=0;i<n;i++){
		cin>>arr[i];
	}
	string_sort(arr,n);
}