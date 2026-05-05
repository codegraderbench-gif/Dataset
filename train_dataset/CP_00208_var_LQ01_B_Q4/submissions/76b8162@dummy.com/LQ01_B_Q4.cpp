#include<simplecpp>
using namespace std;
main_program {

	long double n,r;
	cin>>n>>r;
	long double factn=1;
	long double factr=1;
	long double factnmr=1;
	long double factn1=1;
	long double factr1=1;
	//long double factnmr1=1;

	if (n < 1000 && r<1000){
		for(int i=1;i<=n;i++){
			factn = factn * i;
		}	
		for(int  i=1;i<=r;i++){
                	factr = factr * i; 
        	}
		for(int i=1;i<=(n-r);i++){
                	factnmr = factnmr * i;
        	}
		//cout<<factn<<"\n";
		long double result = factn /(factr * factnmr);
		cout<<result;
	}
	else if(n>=2000 && r>=1500 && n<=30000 && r<=30000){
		for(int i=1;i<(n-1500);i++){
                        factn = factn * i;
                }
		for(int i=(n-1500);i<=n;i++){
                        factn1 = factn1 * i;
                }
		for(int i=1;i<(r-1100);i++){
                        factr = factr * i;
                }
                for(int i=(r-1100);i<=r;i++){
                        factr1 = factr1 * i;
                }
		for(int i=1;i<=(n-r);i++){
                        factnmr = factnmr * i;

		}
		long double result = (factn) /(factr * factnmr);
                long double result1 = (factn1)/factr1;
		cout<<result*result1;
	}
	else if(n>=30000 && r>=30000){
                for(int i=1;i<(n-29100);i++){
                        factn = factn * i;
                }
                for(int i=(n-29100);i<(n-28200);i++){
                        factn1 = factn1 * i;
                }
		for(int i=(n-29100);i<=n;i++){
                        factn1 = factn1 * i;
		}
                for(int i=1;i<(r-1100);i++){
                        factr = factr * i;
                }
                for(int i=(r-1100);i<=r;i++){
                        factr1 = factr1 * i;
                }
                for(int i=1;i<=(n-r);i++){
                        factnmr = factnmr * i;

                }
                long double result = (factn) /(factr * factnmr);
                long double result1 = (factn1)/factr1;
                cout<<result*result1;
        }
}


