#include<simplecpp>
main_program{
	int n1, n2;
	cin >> n1 >> n2;
	int i = 1;
	while (n1 <= i && n2 >= i){
		
		//check if i is a prime no.
		int x=0;
		while (x<i/2){
			int divisor = 2;
			int remainder = i%divisor;
			if (remainder != 0){
				divisor++;
			}
			else{
				break;
			}
			x++;
		}
		if(x>=i/2&& i!=1&& i!=2){
			
			int cnt = 1;
			int t = i;
			while ( t <= n2){
				int a = i;
				bool no = false;
				int b = i;
				while (b<=n2){
					float c = b*b*1.0 + a*a;
					int y = 1;
					while(y<=c/2){
						if (y == c/y){
							cout << a<< " " << b<< " " << y<< endl;
							no = true;
							break;
						}
						else{
							y++;
						}
					}	
					b++;
					
				}
				if(no == true){
					break;
				}
				else {
					a = a*cnt;
					cnt++;
					t = t*cnt;
				}
			}
		}
		i++;
	}
}
