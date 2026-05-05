#include<simplecpp>

main_program{

	float a ; 
	float b ; 
	float c ; 
	float d ; 

	cin >> a >>  b >> c >> d ; 

	float answer ; 

	float numerator = a*d + b * c ; 
	float denominator = b * d ; 

	answer = numerator / denominator ; 

	cout << answer ;
}
