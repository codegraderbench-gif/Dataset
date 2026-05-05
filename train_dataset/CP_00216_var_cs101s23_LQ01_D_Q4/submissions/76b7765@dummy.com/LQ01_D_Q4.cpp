#include<simplecpp>
main_program{
	int y, n;
	cin>> y>> n;
	int x=n;
	int i=2;
	cout<<"Month 1: ";
	x=8-x;
	while(x<31){
		cout<<x<< " ";
		x=x+7;
	}
	x=8-x;
	if((y%100==0)||(x%4!=0)){
		cout<<"Month "<< i<<": ";
		if(x<5){
			x=5-x;}
		else{
			x=12-x;
		}
		while(x<29){
			cout<< x<< " ";
			x+=7;
		}cout<< endl;
		x=n;
		cout<< "Month "<< 3<<": ";
		if(x>4){
			x=12-x;
		}
			else{x=5-x;}
                        while(x<32){
				cout<< x<< " ";
			x=x+7;

	}cout<<endl;
			x=n;
			cout<< "Month 4; ";
			if (x!=1){x=9-x;}
			else{x=x;}
			while(x<31){
				cout<< x<<" ";
				x=x+7;
			}
			cout<<endl;
			x=n;
			cout<< "Month 5: ";
			if(x!=7){x=7-x;
			}
			else{x=x;}
			while(x<32){
                                cout<< x<<" ";
                                x=x+7;
                        }
                        cout<<endl;
                        x=n;
                        cout<< "Month 6: ";
			if(x>3){x=11-x;
			}
			else{x=4-x;}
			while(x<31){
                                cout<< x<<" ";
                                x=x+7;
                        }
                        cout<<endl;
                        x=n;
                        cout<< "Month 7: ";
				if(x!=1){x=9-x;}
				else{x=x;
				}
				while(x<32){
                                cout<< x<<" ";
                                x=x+7;
                        }
                        cout<<endl;
                        x=n;
                        cout<< "Month 8: ";
			if(x>5){x=13-x;
			}
			else{x=6-x;}
			while(x<32){
                                cout<< x<<" ";
                                x=x+7;
                        }
                        cout<<endl;
                        x=n;
                        cout<< "Month 9: ";
			if(x>2){x=10-x;
			}
			else{x=3-x;}
			while(x<31){
                                cout<< x<<" ";
                                x=x+7;
                        }
                        cout<<endl;
                        x=n;
                        cout<< "Month 10: ";
			x=8-x;
			while(x<32){
                                cout<< x<<" ";
                                x=x+7;
                        }
                        cout<<endl;
                        x=n;
                        cout<< "Month 11: ";
			if(x<5){x=5-x;}
			else{x=12-x;}
			while(x<31){
                                cout<< x<<" ";
                                x=x+7;
                        }
                        cout<<endl;
                        x=n;
                        cout<< "Month 12: ";
			if(x>2){x=10-x;}
			else{x=3-x;}
			while(x<31){
                                cout<< x<<" ";
                                x=x+7;
                        }
	}
}








			

