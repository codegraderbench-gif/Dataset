#include <iostream>
#include<cmath>
using namespace std;

int main(){
	int n,flag;
	cin >> n ;
	if (n==2){
		cout << 2<<endl;
		cout << 2/n;
	}
	if (n>2){
		for(int j=2;j<n; j++){
			if(n%j==0) {
				for(int x=1;x<=j;x++){
					int m=0;
					if(j%x!=0){

					}
				flag=1;

				}
			if (flag==1){
				cout << j<<endl;
			}		
			}
		}}}
//		else{
//		for(int k=3;k<n; k=k+2){
//			if(n%k==0){
//				cout << k;
//			}
//			}
//		}}
//
//	}