#include <simplecpp>
main_program{

	int n,i=1;
	float runtime1=0.0,min=0.0;

	cin >> n;
	
	cin >> runtime1;
	min = runtime1;
	repeat(n-1){
		cin >> runtime1;
		
		if(runtime1<min){
			i++;
			min=runtime1;
		}
	}
	cout << i;
}





		


