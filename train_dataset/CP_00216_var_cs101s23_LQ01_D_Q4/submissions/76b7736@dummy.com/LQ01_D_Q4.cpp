#include<simplecpp>
main_program{
	int N,d,a=0;
	cin>> N>> d;
	if(N%100==0){
		if(N%400==0){
			a=1;
		}
	}
	else if(N%4==0){
		a=1;
	}
	if(a==0){
		int y=8-d;
		cout<<"Month 1: ";
		while(y<=31){
			cout<< y << " ";
			y=y+7;
		}
		cout <<endl;
		y=y+7-31;
		cout<<"Month 2: ";
		while(y<=28){
			cout<< y<< " ";
			y=y+7;
		}
		cout <<endl;
		y=y+7-28;
		cout<<"Month 3: ";
		while(y<=31){
			cout<< y<< " ";
                        y=y+7;
                }
		cout <<endl;
		y=y+7-31;
		cout<<"Month 4: ";
                while(y<=30){
                        cout<< y<< " ";
                        y=y+7;
                }
		cout <<endl;
		cout<<"Month 5: ";
                while(y<=31){
                        cout<< y<< " ";
                        y=y+7;
                }
		cout <<endl;
		cout<<"Month 6: ";
                while(y<=30){
                        cout<< y<< " ";
                        y=y+7;
                }
		cout <<endl;
		cout<<"Month 7: ";
                while(y<=31){
                        cout<< y<< " ";
                        y=y+7;
                }
		cout <<endl;
		cout<<"Month 8: ";
                while(y<=31){
                        cout<< y<< " ";
                        y=y+7;
                }
		cout <<endl;
		cout<<"Month 9: ";
                while(y<=30){
                        cout<< y<< " ";
                        y=y+7;
                }
		cout <<endl;
		cout<<"Month 10: ";
                while(y<=31){
                        cout<< y<< " ";
                        y=y+7;
                }
		cout <<endl;
		cout<<"Month 11: ";
                while(y<=30){
                        cout<< y<< " ";
                        y=y+7;
                }
		cout <<endl;
		cout<<"Month 12: ";
                while(y<=31){
                        cout<< y<< " ";
                        y=y+7;
                }
	}
	if(a==1){
		int y=8-d;
                cout<<"Month 1: ";
                while(y<=31){
                        cout<< y << " ";
                        y=y+7;
                }
		cout <<endl;
                y=y+7-31;
                cout<<"Month 2: ";
                while(y<=29){
                        cout<< y<< " ";
                        y=y+7;
                }
		cout <<endl;
                y=y+7-29;
                cout<<"Month 3: ";
                while(y<=31){
                        cout<< y<< " ";
                        y=y+7;
                }
		cout <<endl;
                y=y+7-31;
                cout<<"Month 4: ";
                while(y<=30){
                        cout<< y<< " ";
                        y=y+7;
                }
		cout <<endl;
		cout<<"Month 5: ";
                while(y<=31){
                        cout<< y<< " ";
                        y=y+7;
                }
		cout <<endl;
                cout<<"Month 6: ";
                while(y<=30){
                        cout<< y<< " ";
                        y=y+7;
                }
		cout <<endl;
                cout<<"Month 7: ";
                while(y<=31){
                        cout<< y<< " ";
                        y=y+7;
                }
		cout <<endl;
                cout<<"Month 8: ";
                while(y<=31){
                        cout<< y<< " ";
                        y=y+7;
                }
		cout <<endl;
                cout<<"Month 9: ";
                while(y<=30){
                        cout<< y<< " ";
                        y=y+7;
                }
		cout <<endl;
                cout<<"Month 10: ";
                while(y<=31){
                        cout<< y<< " ";
                        y=y+7;
                }
		cout <<endl;
                cout<<"Month 11: ";
                while(y<=30){
                        cout<< y<< " ";
                        y=y+7;
                }
		cout <<endl;
		cout<<"Month 12: ";
                while(y<=31){
                        cout<< y<< " ";
                        y=y+7;
                }
	}

}
