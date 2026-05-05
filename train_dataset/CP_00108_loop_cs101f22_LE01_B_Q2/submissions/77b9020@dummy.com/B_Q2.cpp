#include <iostream>
#include <cmath>
using namespace std;
int main(){
	int n, m, i, reverse_num=0;
	cin>>n;
	while(n !=0){
		reverse_num = 10*reverse_num + (n%10);//adds the last digit of updated no. to reverse_num 
		n=n/10;
	}
	cout<<reverse_num;
}
