#include <simplecpp>

main_program{

// checking logic

	/*	int n=4;
	int m=5;

	int k=sqrt(n*n +m*m);
	
	cout << k << endl;
	cout << sqrt(n*n +m*m);
	 */



	int start;
	int end;
	bool test=false;

	cin >> start >>  end;

	for(int i=start+1; i<= end; i++){
		for (int j=i+1;j<=end ; j++){
		       
	 		float g =sqrt(i*i +j*j);
			 int h = g;
			float k=h;
//			cout << i << " " << j << " " << k << " " << g << endl;
			
			
			int a=j;
			int b=i;


				
			   int gcd=1;
		        while(a%b>0){

                		gcd=a%b;
		                a=b;
		                b=gcd;
				        }



			if (k<=end && k==g && gcd==1 ){
				cout << i << " " << j << " " << k << endl;
				test=true;
				}
			}

	

	}
	
	if (test==0){
		cout << "0";}

}
// checking gcd code

/*	int gcd=0;
	while(a%b>0){
		
		gcd=a%b;
		a=b;
		b=gcd;
	}
	cout << gcd; */

