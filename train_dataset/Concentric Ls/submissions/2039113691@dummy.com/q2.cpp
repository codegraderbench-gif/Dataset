#include <simplecpp>

main_program{
	
	int n;
	cin >> n;
	if(n%2==0){
		for(int i=1; i<=n; i++){
			if(i%2==1){
				repeat(i){
					cout << 'o';
				}
				cout << 'x';
				repeat((n-i-1)/2){
					cout << "ox";
				}
				cout << endl;
			}
			else{
				repeat(i){
					cout << 'x';
				}
				repeat((n-i)/2){
					cout << "ox";
				}
				cout << endl;
			}
		}
	}
	else{
		for(int i=1; i<=n; i++){
                        if(i%2==1){
                                repeat(i){
                                        cout << 'o';
                                }
                                repeat((n-i)/2){
                                        cout << "xo";
                                }
                                cout << endl;
                        }
                        else{
                                repeat(i){
                                        cout << 'x';
                                }
				cout << 'o';
                                repeat((n-i-1)/2){
                                        cout << "xo";
                                }
                                cout << endl;
                        }
                }
	}

}
