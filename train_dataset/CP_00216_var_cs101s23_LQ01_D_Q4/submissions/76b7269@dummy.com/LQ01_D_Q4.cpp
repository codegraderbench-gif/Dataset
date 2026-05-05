#include<simplecpp>
main_program{
	int N, d,a,b;
	cin >> N >>d;
        if(N%4==0){
		if(N%100==0){
			if(N%200==0)a=0;
			else a=1;
                }
		else a=0;
	}
	else a=1;
	b=8-d;
	cout<<"Month 1:"<< " ";
	while(b<=31){
		cout<<b<<" ";
                b=b+7;
	}
	cout << endl;
	b=b-31;
	cout<<"Month 2:"<<" ";
	if(a==0){
		while(b<=29){
			cout<<b<<" ";
			b=b+7;
		}
	b=b-29;
	}
	else{
	    while(b<=28){
		    cout<<b<<" ";
		    b=b+7;
            }
        b=b-28;
	}
	cout<<endl;
        cout<<"Month 3:"<< " ";
	while(b<=31){
		cout<<b<<" ";
		b=b+7;
	}
	b=b-31;
	cout<<endl;
	cout<<"Month 4:"<<" ";
	while(b<=30){
		cout<<b<<" ";
		b=b+7;
	}
	b=b-30;
	cout<<endl;
	cout<<"Month 5:"<<" ";
	while(b<=31){
                cout<<b<<" ";
                b=b+7;
        }
	b=b-31;
	cout<<endl;
	cout<<"Month 6:"<<" ";
	while(b<=30){
                cout<<b<<" ";
                b=b+7;
        }
        b=b-30;
        cout<<endl;
	cout<<"Month 7:"<<" ";
	while(b<=31){
                cout<<b<<" ";
                b=b+7;
        }
        b=b-31;
        cout<<endl;
	cout<<"Month 8:"<<" ";
	while(b<=31){
                cout<<b<<" ";
                b=b+7;
        }
        b=b-31;
	cout<<endl;
	cout<<"Month 9:"<<" ";
        while(b<=30){
                cout<<b<<" ";
                b=b+7;
        }
        b=b-30;
        cout<<endl;
	cout<<"Month 10:"<<" ";
	while(b<=31){
                cout<<b<<" ";
                b=b+7;
        }
        b=b-31;
	cout<<endl;
	cout<<"Month 11:"<<" ";
	while(b<=30){
                cout<<b<<" ";
                b=b+7;
        }
        b=b-30;
        cout<<endl;
	cout<<"Month 12:"<<" ";
	while(b<=31){
                cout<<b<<" ";
                b=b+7;
        }
        b=b-31;
        cout<<endl;
}

