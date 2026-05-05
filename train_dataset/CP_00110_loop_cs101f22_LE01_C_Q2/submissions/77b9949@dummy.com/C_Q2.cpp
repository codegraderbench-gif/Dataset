#include<iostream>

using namespace std;

int rem(int n, int m){
	
	if(n%m == 0){
		cout<<m<<endl;
	}

	while(n%m ==0 ){
		 n = n/m;
	}
	return n;
}

int main(){

	int n;
	cin>>n;
	float k1 = rem(n,2);
	float k2 = rem(k1,3);
	for(int i=5;i<=n;i+=2){
		k2 = rem(k2, i);
	}

}
