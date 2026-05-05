
#include <simplecpp>

main_program
{
	int start, end;
	cin >> start >> end;

	for(int a = start+2; a<=end; a++) {
		for(int b = start+1; b<a; b++) {
			for(int c = start; c<b; c++) {
				
				float fab, fac, fbc;
				int ta=a, tb=b, tc=c;

				while(true) {
					if (ta%tb==0) {
						fab = tb;
						ta = a; tb = b;
						break;
					}
					else {
						ta = tb;
						tb = ta%tb;
					}
				}

				while(true) {
                                        if (ta%tc==0) {
                                                fac = tc;
                                                ta = a; tc = c;
                                                break;
                                        }
                                        else {
                                                ta = tc;
                                                tb = ta%tc;
                                        }
                                }

				while(true) {
                                        if (tb%tc==0) {
                                                fbc = tc;
                                                tb = b; tc = c;
                                                break;
                                        }
                                        else {
                                                tb = tc;
                                                tc = tb%tc;
                                        }
                                }

				if (fab==1 && fac==1) {
					if (fbc == 1) {

					int a2 = a*a, b2 = b*b, c2 = c*c;
					int b2c2 = b2 + c2;
					if (a2 == b2c2) { cout << c << b << a << endl;}
					}
				}
			}
		}
	}
}



						
						





