#include<simplecpp>
main_program{
	int N,d,n;
	int i = 1;
	bool is_leap;
	cin >> N >> d;
	if(N%100==0){
		if(N%400==0){
			is_leap=true;
		}
		else is_leap=false;
	}
	else if(N%4==0){
		is_leap=true;
	}
	else is_leap=false;
	n = d+(7-i);
	if (is_leap==true){
		cout << "Month " << i << ": ";
	            while(n<=31){
			      cout << n;
		              n=n+7;	      
			}
		cout << endl;	
		i++;
		cout << "Month " << i << ": ";
                    while(n<=29){
			    n = n - 31;
                              cout << n;
                              n=n+7;
                        }
                cout << endl;
                i++;
cout << "Month " << i << ": ";
                    while(n<=31){
			    n = n-29;
                              cout << n;
                              n=n+7;
                        }
                cout << endl;
                i++;
cout << "Month " << i << ": ";
                    while(n<=30){
			    n = n - 31;
                              cout << n;
                              n=n+7;
                        }
                cout << endl;
                i++;
cout << "Month " << i << ": ";
                    while(n<=31){
			    n = n - 30;
                              cout << n;
                              n=n+7;
                        }
                cout << endl;
                i++;
cout << "Month " << i << ": ";
                    while(n<=30){
			    n = n - 31;
                              cout << n;
                              n=n+7;
                        }
                cout << endl;
                i++;
cout << "Month " << i << ": ";
                    while(n<=31){
			    n = n - 30;
                              cout << n;
                              n=n+7;
                        }
                cout << endl;
                i++;
cout << "Month " << i << ": ";
                    while(n<=31){
			    n = n - 31;
                              cout << n;
                              n=n+7;
                        }
                cout << endl;
                i++;
cout << "Month " << "1" << ": ";
                    while(n<=30){
			    n = n - 31;
                              cout << n;
                              n=n+7;
                        }
                cout << endl;
                i++;
cout << "Month " << i << ": ";
                    while(n<=31){
			    n = n - 30;
                              cout << n;
                              n=n+7;
                        }
                cout << endl;
                i++;
cout << "Month " << i << ": ";
                    while(n<=30){
			    n = n - 31;
                              cout << n;
                              n=n+7;
                        }
                cout << endl;
                i++;
cout << "Month " << i << ": ";
                    while(n<=31){
                            n = n - 30;
                              cout << n;
                              n=n+7;
                        }
                cout << endl;
                

	}

}
