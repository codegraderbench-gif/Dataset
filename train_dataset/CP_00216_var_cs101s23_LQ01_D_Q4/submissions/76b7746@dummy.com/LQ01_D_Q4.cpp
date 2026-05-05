#include<simplecpp>
main_program {
	int N,d,k=0;
	cin >> N >> d;
	if (N%100==0) {
		if (N%400==0) {
			k=1;
		}
		else {
			k=2;
		}
	}
	else if (N%4==0) {
		k=1;
	}
	else {
		k=2;
	}
	if (k==1) {
		int i=8-d;
		cout << "Month 1:";
		for (; i<=31; i+=7) {
			cout << " " << i;
		}
		cout << endl;
		i-=31;
		cout << "Month 2:";
		for (; i<=29; i+=7) {
			cout << " " << i;
		}
		cout << endl;
		i-=29;
		cout << "Month 3:";
                for (; i<=31; i+=7) {
                        cout << " " << i;
                }
                cout << endl;
                i-=31;
		cout << "Month 4:";
                for (; i<=30; i+=7) {
                        cout << " " << i;
                }
                cout << endl;
                i-=30;
		cout << "Month 5:";
                for (; i<=31; i+=7) {
                        cout << " " << i;
                }
                cout << endl;
                i-=31;
		cout << "Month 6:";
                for (; i<=30; i+=7) {
                        cout << " " << i;
                }
                cout << endl;
                i-=30;
                cout << "Month 7:";
                for (; i<=31; i+=7) {
                        cout << " " << i;
                }
                cout << endl;
                i-=31;
                cout << "Month 8:";
                for (; i<=31; i+=7) {
                        cout << " " << i;
                }
                cout << endl;
                i-=31;
		cout << "Month 9:";
                for (; i<=30; i+=7) {
                        cout << " " << i;
                }
                cout << endl;
                i-=30;
                cout << "Month 10:";
                for (; i<=31; i+=7) {
                        cout << " " << i;
                }
                cout << endl;
                i-=31;
                cout << "Month 11:";
                for (; i<=30; i+=7) {
                        cout << " " << i;
                }
                cout << endl;
                i-=30;
		cout << "Month 12:";
                for (; i<=31; i+=7) {
                        cout << " " << i;
                }	
	}
	if (k==2) {
		int i=8-d;
                cout << "Month 1:";
                for (; i<=31; i+=7) {
                        cout << " " << i;
                }
                cout << endl;
                i-=31;
                cout << "Month 2:";
                for (; i<=28; i+=7) {
                        cout << " " << i;
                }
                cout << endl;
                i-=28;
                cout << "Month 3:";
                for (; i<=31; i+=7) {
                        cout << " " << i;
                }
                cout << endl;
                i-=31;
                cout << "Month 4:";
                for (; i<=30; i+=7) {
                        cout << " " << i;
                }
                cout << endl;
                i-=30;
                cout << "Month 5:";
                for (; i<=31; i+=7) {
                        cout << " " << i;
                }
                cout << endl;
                i-=31;
                cout << "Month 6:";
                for (; i<=30; i+=7) {
                        cout << " " << i;
                }
                cout << endl;
                i-=30;
                cout << "Month 7:";
                for (; i<=31; i+=7) {
                        cout << " " << i;
                }
                cout << endl;
                i-=31;
		cout << "Month 8:";
                for (; i<=31; i+=7) {
                        cout << " " << i;
                }
                cout << endl;
                i-=31;
                cout << "Month 9:";
                for (; i<=30; i+=7) {
                        cout << " " << i;
                }
                cout << endl;
                i-=30;
                cout << "Month 10:";
                for (; i<=31; i+=7) {
                        cout << " " << i;
                }
                cout << endl;
                i-=31;
                cout << "Month 11:";
                for (; i<=30; i+=7) {
                        cout << " " << i;
                }
                cout << endl;
                i-=30;
                cout << "Month 12:";
                for (; i<=31; i+=7) {
                        cout << " " << i;
		}
	}
}
