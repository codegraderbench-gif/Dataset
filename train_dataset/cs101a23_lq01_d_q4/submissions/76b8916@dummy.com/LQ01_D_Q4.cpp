#include<simplecpp>
float my_fmod(float m, float n){
	float remainder; 	//remainder will store the answer
	if (m<n) remainder=m;
	if(m>=n){remainder=m-n;
	while(remainder>=n){    //loop for repeated subtraction to find the remainder until it becomes less than n
		m=remainder;
		remainder=m-n;
	}}
	return remainder;
}

main_program{
float a, b;     //a being the first number input and b second
cin>>a>>b;
cout<<fixed;    //setting precision to 3 decimal digits
cout.precision(3);
cout<<my_fmod(a, b);   //print output
}
