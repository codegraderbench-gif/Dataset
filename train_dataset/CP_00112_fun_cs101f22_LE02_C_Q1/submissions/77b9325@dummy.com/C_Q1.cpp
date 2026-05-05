#include<iostream>
using namespace std;

int isIncreasingDecreasing(int *A, int n){

	bool isInc = false;
	bool isDec = false;
	if(A[0] > A[1]){
		isDec = true;
	}else{
		isInc = true;
	}
	
	
	
	for(int i = 0; i<n-1; i++){
		if(isInc){
			if(A[i] < A[i+1]){
				continue;
			}else{
				isInc = false;
				break;
			}
		}
		else if(isDec){
			if(A[i] > A[i+1]){
				continue;
			}else{
				isDec = false;
				break;
			}
		}
	}
	
	if(isInc){
		return 1;
	}
	else if(isDec){
		return 2;
	}
	else if(isInc == false && isDec == false){
		return 3;
	}
	return 0;
}

int main(){
	int n;
	cin >> n;
	int A[n];
	
	for(int i = 0; i<n; i++){
		cin >> A[i];
	}
	
	int ans = isIncreasingDecreasing(A,n);
	cout << ans;
}
			
			
