#include<simplecpp>
main_program {
	int n,m,i;
	cin >> n >> m;
	i=((m+n)/1000);
	if (i==1 || i==3 || i==4) {
		cout << (21590000+(m+n)) << endl;
	}
	else if (i==5 || i==7 || i==8) {
		cout << (25760000+(m+n)) << endl;
	}
	else if (i==0 || i==2 || i==6 || i==9) {
		cout << "Invalid" << endl;
	}
}

