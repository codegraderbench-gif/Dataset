#include<simplecpp>
main_program{
	int N,d;
	cin >> N >> d;
	int num;
	if(N%4 == 0){
		if(N%100==0){
			if(N%400==0){
				num=366;
			}
			else{
				num=365;
			}
		}
		else{
			num=366;
		}
	}
	else{
		num=365;
	}

		if(d<7){
			//int a=7-d;
			cout << "Month 1:" << " " << 7-d+1 <<" ";
			d=7-d+1;
		}
		else{
			cout << "Month 1:" << " " <<  d << " ";
		}
		d=d+7;
		while(d<=31){
			cout << d << " ";
			d+=7;
		}
		cout << endl;
		d=d-31;
		if(num==365){
			cout << "Month 2:" << " ";
			while(d<=28){
				cout << d << " ";
			        d=d+7;
			}
			cout << endl;
			d=d-28;
		}
		else{
			cout << "Month 2:" << " ";
			while(d<=29){
				cout << d << " ";
				d=d+7;
			}
			cout << endl;
			d=d-29;
		}
		cout << "Month 3:" << " ";
		while(d<=31){
			cout << d << " " ;
			d+=7;
		}
		cout << endl;
		d=d-31;

		cout << "Month 4:" << " ";

		while(d<=30){
			cout << d << " ";
			d+=7;
		}
		cout << endl;
		d=d-30;

		cout << "Month 5:" << " ";
		while(d<=31){
			cout << d << " ";
			d+=7;
		}
		cout << endl;
		d=d-31;

		cout << "Month 6:"<< " ";
		while(d<=30){
			cout << d << " ";
			d+=7;
		}
		cout << endl;
		d=d-30;

		cout << "Month 7:" << " ";
		while(d<=31){
			cout << d << " ";
			d+=7;
		}
		cout << endl;
		d=d-31;

		cout << "Month 8:" << " ";
		while(d<=31){
			cout << d << " ";
			d+=7;
		}
		cout << endl;
		d=d-31;

		cout << "Month 9:" << " ";
		while(d<=30){
			cout << d <<" ";
			d+=7;
		}
		cout << endl;
		d=d-30;

		cout << "Month 10:" << " ";
		while(d<=31){
			cout << d << " ";
			d+=7;
		}
		cout << endl;
		d=d-31;

		cout << "Month 11:" << " ";
		while(d<=30){
			cout << d << " ";
			d+=7;
		}
		cout << endl;
		d=d-30;

		cout << "Month 12:" << " ";
		while(d<=31){
			cout << d << " ";
			d+=7;
		}
}





