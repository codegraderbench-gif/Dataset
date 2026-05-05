#include<simplecpp>
main_program{
	float a;
	float b;
	cin >> a;
	cin >> b;
	while(true){
		if(a==b){
			break;
		}
		else if(a<-10 || b <-10 || a > 10 || b>10){
			break;
		}
		else{
			cout <<(a*a*a*a*a - 3*a*a*a*a*b +4*a*a*b*b*b -5*a*b*b*b*b + b*b*b*b*b)/(a-b);
			break;
		}
	}
}

