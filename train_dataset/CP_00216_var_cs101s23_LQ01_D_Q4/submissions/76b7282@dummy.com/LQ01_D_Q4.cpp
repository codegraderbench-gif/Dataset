#include<iostream>
int main(){
	using namespace std;
	int N , d;
	cin>>N>>d;
	if((N%4==0)&&(N%100!=0)){
		cout<<"it is leap year";
	}

	if((N%100==0)&&(N%400==0)){
		cout<<"it is leap year";
	}

	else{
		cout<<"not a leap year";
		if(d == 1){
		for(int i = 1; i<=12; i++){
			int j = 0, x = 4;
			while(x>0){
			j = j + 7;
			cout<<j<<" ";
			x--;
			}
			//cout<<"Month"<<i<<":"<<j<<" "<<"\n";
		}
		}


	}

}
