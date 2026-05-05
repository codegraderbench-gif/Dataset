#include<simplecpp>
main_program{
	int year, day;

	cin >> year >> day;
	if(year%400==0){
		int d=8-day;
			cout << "Month 1:";
			while(d<=31){
				cout << d << " ";
				d=d+7;
			}
			cout << endl;
			d=d-31;
			cout << "Month 2:";
			while(d<=29){
				cout << d << " ";
				d=d+7;
			}
			cout << endl;
			d=d-29;
			cout << "Month 3:";
			while(d<=31){
				cout << d << " ";
				d=d+7;
			}
			cout << endl;
			d=d-31;
			cout << "Month 4:";
                        while(d<=30){
                                cout << d << " ";
                                d=d+7;
                        }
			cout << endl;
                        d=d-30;
			cout << "Month 5:";
                        while(d<=31){
                                cout << d << " ";
                                d=d+7;
                        }cout << endl;
                        d=d-31;
			cout << "Month 6:";
                        while(d<=30){
                                cout << d << " ";
                                d=d+7;
                        }
			cout << endl;
                        d=d-30;
			cout << "Month 7:";
                        while(d<=31){
                                cout << d << " ";
                                d=d+7;
                        }
			cout << endl;
                        d=d-31;
			cout << "Month 8:";
                        while(d<=31){
                                cout << d << " ";
                                d=d+7;
                        }cout << endl;
                        d=d-31;
			cout << "Month 9:";
                        while(d<=30){
                                cout << d << " ";
                                d=d+7;
                        }cout << endl;
                        d=d-30;
			cout << "Month 10:";
                        while(d<=31){
                                cout << d << " ";
                                d=d+7;
                        }cout << endl;
                        d=d-31;
			cout << "Month 11:";
                        while(d<=30){
                                cout << d << " ";
                                d=d+7;
                        }cout << endl;
                        d=d-30;
			cout << "Month 12:";
                        while(d<=31){
                                cout << d << " ";
                                d=d+7;
                        }
                        d=d-31;
	}
	else if((year%400!=0)&&(year % 4 ==0)){
		int d=8-day;
	       	cout << "Month 1:";
	       	while(d<=31){
		       	cout << d << " ";
		       	d=d+7;
	       	}cout << endl;
	       	d=d-31;
	       	cout << "Month 2:";
	       	while(d<=29){
		       	cout << d << " ";
		       	d=d+7;
	       	}cout << endl;
	       	d=d-29;
	       	cout << "Month 3:";
	       	while(d<=31){
		       	cout << d << " ";
		       	d=d+7;
	       	}cout << endl;
	       	d=d-31;
	       	cout << "Month 4:";
	       	while(d<=30){
		       	cout << d << " ";
		       	d=d+7;
	       	}cout << endl;
	       	d=d-30;
	       	cout << "Month 5:";
	       	while(d<=31){
		       	cout << d << " ";
		       	d=d+7;
	       	}cout << endl;
	       	d=d-31;
	       	cout << "Month 6:";
	       	while(d<=30){
		       	cout << d << " ";
		       	d=d+7;
	       	}cout << endl;
	       	d=d-30;
	       	cout << "Month 7:";
	       	while(d<=31){
		       	cout << d << " ";
		       	d=d+7;
	       	}cout << endl;
	       	d=d-31;
	       	cout << "Month 8:";
	       	while(d<=31){
		       	cout << d << " ";
		       	d=d+7;
	       	}cout << endl;
	       	d=d-31;
	       	cout << "Month 9:";
	       	while(d<=30){
		       	cout << d << " ";
		       	d=d+7;
	       	}cout << endl;
	       	d=d-30;
	       	cout << "Month 10:";
	       	while(d<=31){
		       	cout << d << " ";
		       	d=d+7;
	       	}cout << endl;
	       	d=d-31;
	       	cout << "Month 11:";
	       	while(d<=30){
		       	cout << d << " ";
		       	d=d+7;
	       	}cout << endl;
	       	d=d-30;
	       	cout << "Month 12:";
	       	while(d<=31){
		       	cout << d << " ";
		       	d=d+7;
	       	}
	}
	else{
		int d=8-day;
	       	cout << "Month 1:";
	       	while(d<=31){
		       	cout << d << " ";
		       	d=d+7;
	       	}cout << endl;
	       	d=d-31;
	       	cout << "Month 2:";
	       	while(d<=28){
		       	cout << d << " ";
		       	d=d+7;
	       	}cout << endl;
	       	d=d-28;
	       	cout << "Month 3:";
	       	while(d<=31){
		       	cout << d << " ";
		       	d=d+7;
	       	}cout << endl;
	       	d=d-31;
	       	cout << "Month 4:";
	       	while(d<=30){
		       	cout << d << " ";
		       	d=d+7;
	       	}cout << endl;
	       	d=d-30;
	       	cout << "Month 5:";
	       	while(d<=31){
		       	cout << d << " ";
		       	d=d+7;
	       	}cout << endl;
	       	d=d-31;
	       	cout << "Month 6:";
	       	while(d<=30){
		       	cout << d << " ";
		       	d=d+7;
	       	}cout << endl;
	       	d=d-30;
	       	cout << "Month 7:";
	       	while(d<=31){
		       	cout << d << " ";
		       	d=d+7;
	       	}cout << endl;
	       	d=d-31;
	       	cout << "Month 8:";
	       	while(d<=31){
		       	cout << d << " ";
		       	d=d+7;
	       	}cout << endl;
	       	d=d-31;
	       	cout << "Month 9:";
	       	while(d<=30){
		       	cout << d << " ";
		       	d=d+7;
	       	}cout << endl;
	       	d=d-30;
	       	cout << "Month 10:";
	       	while(d<=31){
		       	cout << d << " ";
		       	d=d+7;
	       	}cout << endl;
	       	d=d-31;
	       	cout << "Month 11:";
	       	while(d<=30){
		       	cout << d << " ";
		       	d=d+7;
	       	}cout << endl;
	       	d=d-30;
	       	cout << "Month 12:";
	       	while(d<=31){
		       	cout << d << " ";
		       	d=d+7;
	       	}
	}
}
