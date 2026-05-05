#include<simplecpp>
main_program{
	int x,y;
	cin>>x>>y;
	int xsq = x*x;
	int ysq = y*y;
	int l = x;
	
	repeat(y-x){
		int m = x;
		repeat(y-x){
			int b = m*m;
			int a = l*l;
		        int hypot = a+b;
                        float fl= sqrt(hypot);
                        int in = sqrt(hypot);

			if(hypot<=ysq && hypot>=xsq && fl==in){
				if(l>=m){
					cout<<m<<" "<<l<<" "<<fl<<endl;
				}
				else {
					cout<<l<<" "<<m<<" "<<fl<<endl;
				}
			}
			
			m=m+1;
		}
		l=l+1;
	}
	
	

}

					

				

