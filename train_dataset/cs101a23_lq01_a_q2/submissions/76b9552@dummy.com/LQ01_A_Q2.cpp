#include<simplecpp>
 int binaryint( int x){
	 int ans = 0, i = 0;
	 do{
		int term = 0 ;
		term = x%10;
		ans = ans + term*pow(2,i);
		x = x/10;
		i = i + 1;
 	 }
	 while(x/10 != 0);
	 ans = ans + x*pow(2,i);
	 return ans;
 }

 double binarydec( int y){
 	double ans = 0;
	int z=1;
	int t; 
	t = y;
	while (t/10 != 0){
		t = t/10;
		z= z+1;
	
	} 
	do{
		double term = 0;
		term = y%10;
		ans = ans + term*pow(2,-z);
		y = y/10;
		z = z- 1;
	}while (y%10 != 0);
	
	ans = ans + y/2;
	return ans; 
 }

main_program{
	int a, b;
	cin >> a >> b;
	cout<< fixed;
        cout.precision(2); 
	cout << binaryint(a) + binarydec(b);
}
