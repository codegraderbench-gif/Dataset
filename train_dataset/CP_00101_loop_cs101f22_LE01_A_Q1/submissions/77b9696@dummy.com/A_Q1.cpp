#include<iostream>
#include<math.h>

using namespace std;

int factorial(int num){
	if(num==0||num==1){
		return 1;
	}
	int i=num;
	int fact_value=1;
	while(i>=1){
		fact_value=fact_value*i;
		i--;
	}
	return(fact_value);
}

int main(){
	float a,x;
	int n;
	cin>>a>>x;
	cin>>n;
	float value=sin(x);
	float taylor=0;
	float k=x-a;
	cout<<k;
	float h=1;;
	cout<<fixed;
	cout.precision(6);
	float alpha;
	for(int i=1;i<=n;i++){
		h=h*k;
	
		

		
		
		if(i%4==0){
			taylor=taylor+(sin(a)*h)/factorial(i);
			
		}
		else if(i%4==1){
			taylor+=cos(a)*h/factorial(i);
		}
		else if(i%4==2){
			taylor+=(-sin(a))*h/factorial(i);
		}
		else{
			taylor+=(-cos(a))*h/factorial(i;
	cout<<taylor;

	float error=abs(taylor-value)/abs(value);
	cout<<error;
	
}