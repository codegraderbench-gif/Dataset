#include <iostream>
using namespace std;

int main(){
	int N, d;
	cin>>N>>d;

	if(N%4==0 && N%100!=0){
		if(d==1){
			cout<<"Month 1: 7 14 21 28"<<"\n";
			cout<<"Month 2: 4 11 18 25"<<"\n";
			cout<<"Month 3: 3 10 17 24 31"<<"\n";
			cout<<"Month 4: 7 14 21 28"<<"\n";
			cout<<"Month 5: 5 12 19 26"<<"\n";
			cout<<"Month 6: 2 9 16 23 30"<<"\n";
			cout<<"Month 7: 7 14 21 28"<<"\n";
			cout<<"Month 8: 4 11 18 25"<<"\n";
			cout<<"Month 9: 1 8 15 22 29"<<"\n";
			cout<<"Month 10: 6 13 20 27"<<"\n";
			cout<<"Month 11: 3 10 17 24"<<"\n";
			cout<<"Month 12: 1 8 15 22 29"<<"\n";
		}
		if(d==2){
			cout<<"Month 1: 6 13 20 27"<<"\n";
                        cout<<"Month 2: 3 10 17 24"<<"\n";
                        cout<<"Month 3: 2 9 16 23 30"<<"\n";
                        cout<<"Month 4: 6 13 20 27"<<"\n";
                        cout<<"Month 5: 4 11 18 25"<<"\n";
                        cout<<"Month 6: 1 8 15 22 29"<<"\n";
                        cout<<"Month 7: 6 13 20 27"<<"\n";
                        cout<<"Month 8: 3 10 17 24"<<"\n";
                        cout<<"Month 9: 7 14 21 28"<<"\n";
                        cout<<"Month 10: 5 12 19 26"<<"\n";
                        cout<<"Month 11: 2 9 16 23"<<"\n";
                        cout<<"Month 12: 7 14 21 28"<<"\n";
                }
		if(d==3){
	      		cout<<"Month 1: 5 12 19 26"<<"\n";
                        cout<<"Month 2: 2 9 16 23"<<"\n";
                        cout<<"Month 3: 1 8 15 22 29"<<"\n";
                        cout<<"Month 4: 6 12 19 26"<<"\n";
                        cout<<"Month 5: 3 10 17 24"<<"\n";
                        cout<<"Month 6: 7 14 21 28"<<"\n";
                        cout<<"Month 7: 5 12 19 26"<<"\n";
                        cout<<"Month 8: 2 9 16 23"<<"\n";
                        cout<<"Month 9: 6 13 20 29"<<"\n";
                        cout<<"Month 10: 4 11 18 25"<<"\n";
                        cout<<"Month 11: 1 8 15 22"<<"\n";
                        cout<<"Month 12: 6 13 20 27"<<"\n";
                }
		if(d==4){
                        cout<<"Month 1: 4 11 18 25"<<"\n";
                        cout<<"Month 2: 1 8 14 21"<<"\n";
                        cout<<"Month 3: 7 14 21 27"<<"\n";
                        cout<<"Month 4: 5 11 18 25"<<"\n";
                        cout<<"Month 5: 2 9 16 23"<<"\n";
                        cout<<"Month 6: 6 13 20 27"<<"\n";
                        cout<<"Month 7: 4 11 18 25"<<"\n";
                        cout<<"Month 8: 1 8 15 22 29"<<"\n";
                        cout<<"Month 9: 5 12 19 27"<<"\n";
                        cout<<"Month 10: 3 10 17 24"<<"\n";
                        cout<<"Month 11: 7 14 21 28"<<"\n";
                        cout<<"Month 12: 5 12 19 26"<<"\n";
                }
		if(d==5){
                        cout<<"Month 1: 3 11 17 24"<<"\n";
                        cout<<"Month 2: 7 14 22 29"<<"\n";
                        cout<<"Month 3: 6 13 20 27"<<"\n";
                        cout<<"Month 4: 4 10 17 24"<<"\n";
                        cout<<"Month 5: 1 8 15 22"<<"\n";
                        cout<<"Month 6: 5 12 19 26"<<"\n";
                        cout<<"Month 7: 3 10 17 24"<<"\n";
                        cout<<"Month 8: 7 14 21 28"<<"\n";
                        cout<<"Month 9: 4 11 19 27"<<"\n";
                        cout<<"Month 10: 3 9 16 24"<<"\n";
                        cout<<"Month 11: 5 12 19 26"<<"\n";
			cout<<"Month 12: 4 11 18 25"<<"\n";
                }
		


	}
	else if(N%400==0){


	}
	else{


	}



}
