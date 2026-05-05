#include<simplecpp>
main_program{
	int x,y,a,b,c,p,q,r, i=0;
	cin >> x>>y;
	for(a=x;a<=y;a++){
		for(b=a;b<=y;b++){
			for(c=b;c<=y;c++){
				if(c== sqrt(a*a + b*b)){
					cout << a <<" " << b <<" " << c<< endl;
				}
					else{
						cout << i;
					}	       
				
			}
		}
	}

}

