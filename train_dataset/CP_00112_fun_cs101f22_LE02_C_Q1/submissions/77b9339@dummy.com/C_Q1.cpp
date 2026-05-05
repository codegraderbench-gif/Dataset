#include<iostream>
using namespace std;

bool dec(int a[], int n){
	bool flag=1;
	for(int i=1;i<n;i++){
		if (a[i-1] < a[i]){flag = 0;}
	}
	return flag;
}

bool inc(int a[], int n){
	bool flag=1;
	for(int i=1;i<n;i++){
		if (a[i-1] > a[i]){flag = 0;}
	}
	return flag;
}

int isIncreasingDecreasing (int a[], int n){
	if (inc(a,n)==1){return 1;}
	else if (dec(a,n)==1){return 2;}
	else {return 3;}
}




int main(){
	int n;cin>>n;
	int a[n];
	for(int i=0;i<n;i++){
		cin >> a[i];
	}
	cout << isIncreasingDecreasing(a,n);
}