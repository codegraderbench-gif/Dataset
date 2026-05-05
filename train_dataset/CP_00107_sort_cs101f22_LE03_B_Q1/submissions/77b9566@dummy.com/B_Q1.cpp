#include<iostream>
using namespace std;
int compareCount=0;int swapCount=0;
int string_compare (char *first, char * second){
	int i = 0;compareCount++;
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

/*void string_sort(char a[15][12],int n){
	for (int i=1;i<n;i++){
		char obj[12]=a[i];int j=i-1;
		while(string_compare(obj,a[j])==+1 && j>=0){
			a[j+1]=a[j];j--;swapCount++;
		}a[j+1]=obj;
	}
}
*/	
int main(){
	int n;cin>>n;char a[15][12];
	for (int i=0;i<n;i++){
		cin>>a[i];
	}//string_sort(a,n);
	for (int i=n-1;i>=0;i--){
		cout<<a[i][0]<<endl;
	}cout<<compareCount<<endl<<swapCount;
	return 0;
}
