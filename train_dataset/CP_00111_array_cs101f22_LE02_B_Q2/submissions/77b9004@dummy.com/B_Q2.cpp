#include<iostream>
using namespace std;


int freq(int * A,int i,int n){
	int x=0;
	for (int j=0; j<n; j++){
		if (A[i]==A[j])
			 x++;
}
return x;
}


int main(){

int n;

cin >> n;

int A[n];

for (int i=0;i<n;i++){
	cin >> A[i];
}

int max=0;

for (int k=0;k<n;k++){
	if (freq(A,k,n) > freq(A,max,n)) {
	max=k;
	}
}

for (int i=0;i<n;i++){
	bool flag=0;
	for (int j=0;j<i;j++){
		if (A[i]==A[j]) {
			flag=1;
		}
	}
	if (flag==0){
		if(freq(A,i,n)==freq(A,max,n)){
			cout << A[i]<< " " << freq(A,max,n) << "\n";
		}
	}
}
}
