#include<simplecpp>
int integer(int a){
	for (int i = 0; a>0; i++){
		int remainder=0;
		remainder = remainder + (a%10)*pow(2,i);
		a = a/10;
	}
	return remainder;
}
int decimal(int b){
	


