#include<iostream>
using namespace std;
int main(){
	int n;
	cin>>n;
	int array[500];
	for(int i=0;i<500;i++){
		if(i%2!=0 && i%3!=0 && i%5!=0 && i%7!=0&&i%9!=0){
			array[i]=i;
		}
		else {aray [i]=0;}
	}
	if(array[i]!=0){
		cout<<aray[i];
	}
	return 0;
}