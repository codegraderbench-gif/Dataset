#include<iostream>
using namespace std;


void swapR (int& a, int& b){
int temp = a; a = b; b = temp; return;
}

int main(){

	int n,q;
	
	cin >> n;
	
	int a[n];
	
	for(int i=0;i<n;i++){
	
		cin >> a[i];
	
	}
	
	for(int p=0;p<n-1;p++){
	
		for(int k=n-1;k>p;k--){		
			
			if(a[k]<a[k-1]){
			
				swapR(a[k],a[k-1]);
			
			}
												
		}
	
	}
	
	for(int y=0;y<n;y++){
	
		cout << a[y] << " ";
	
	}

}
