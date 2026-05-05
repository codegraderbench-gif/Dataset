#include<iostream>
using namespace std;
int maxval(int* a, int n){
	int res = 0;
	for(int i = 0; i < n; i++)
	{
		if(a[i] > a[res])
			res = i;
	}
return res;
}
int maxrep(int* ar,int n){int ans;
		int val[n];
	for(int i = 0; i < n; i++)
	{
		val[i] = 0;
	}
	for(int i = 0; i < n; i++){
		for(int j = 0; j < n; j++){
			if(ar[j] == ar[i])
				val[i]++;
		}
		ans = maxval(val,n);
	}
	return ans;
}
int main(){
	int n;
	cin >> n;
	int arr[n];
	for(int i = 0; i < n; i++)
	{
		cin >> arr[i];
	}
	int maxindex, maxres;
	maxindex = maxrep(arr,n);
	maxres = arr[maxindex];
	int m = 0;
	for(int i = 0;i < n; i++)
	{ 
		if(arr[i] == arr[maxindex])
			m++;
	}
	cout << maxres << " " << m;
}

