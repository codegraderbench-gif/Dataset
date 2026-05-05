#include<iostream>
using namespace std;
int main(){
	int n;
	cin >> n;
	
	int m=n;;
	for(int i=2; i<=m; i++){
		if(n%i==0){
			cout << i <<endl;
			while((n%i)==0){
				n/=i;
			}
		}
	}
}
