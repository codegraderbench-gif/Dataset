#include<simplecpp>
main_program{
	int N;
	int d;
	cin >> N >> d:
	int t =8 - d;
	int i=1;
	while(true){ 
		if (N< 1000 || N>3500 || d<1 || d > 12){
			break;
		}
		else if(N%4 == 0 && N%400 != 0){
			cout << "Month 1: ";
			while(t<=31){
				cout<< t<< " ";
				t=t+7;
			}
			t = 31 - t;
			t = 7-t;
			cout << "Month 2: ";
			while(t<=29){
				cout << t<< " ";
			}
			t = 29 - t;
			t = 7 - t;
			cout << "Month 3: ";
			while(t<=31){
				cout << t << " ";
				t=t+7;
			}
			t =31-t;
			t = 7-t;
			cout << "Month 4: ";
			while(t<=30){
				cout<<t<<" ";
				t=t+7;
			}
			t =30 - t;
			t=t-7;
			cout << "Month 5: ";
			while(t<=31){
				cout<<t<<" ";
				t = t+7;
			}
			t = 31-t;
			t = t-7;
			cout<<"Month 6: ";
			while(t<=30){
				cout << t<< " ";
				t=t+7;
			}
			t = 30-t;
			t= t-7;
			cout<< "Month 7: ";
			while(t<=31){
				cout<<t<<" ";
				t=t+7;
			}
			t=31-t;
			t = 7-t;
			cout << "Month 8: ";
			while(t<=31){
				cout<<t<<" ";
				t=t+7;
			}
			t=31-t;
			t=7-t;
			cout << "Month 9: ";
			while(t<=30){
				cout<<t<<" ";
				t=t+7;
			}
			t = 30 - t;
			t=7-t;
			cout<<"Month 10: ";
			while(t<=31){
				cout <<t<<" ";
				t=t+7;
			}
			t=31-t;
			t = 7-t;
			cout<<"Month 11: ";
			while(t<=30){
					cout<<t<<" ";
					t=t+7;
			}
			t=30-t;
			t=7-t;
			cout<<"Month 12: ";
			while(t<=31){
				t=t+7;
			}
			break;

		}
		else if(N%4 !=0){
			continue;
		}
		else if(N%400 == 0){
			continue;
		}
	}
}


