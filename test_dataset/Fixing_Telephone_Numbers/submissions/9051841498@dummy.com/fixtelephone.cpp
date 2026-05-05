#include<bits/stdc++.h>
using namespace std;

int main(){

	int num1,num2;
	
	cin >> num1;
	
	cin >> num2;

	int sum=num1+num2;
	int checker=sum/1000;

	if(checker==1 || checker==3 || checker==4){cout << "2159"<<sum<< endl;}
	else if(checker==5|| checker==7 || checker==8){cout << "2576"<<sum<< endl;}
	else{ cout << "invalid ";}
}	