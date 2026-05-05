#include <simplecpp>
using namespace std;

int main(){
	float a, b;
        cin>>a>>b;
	
	float a5=1, b5=1, a4=1, b4=1, b3=1;;

	repeat(5){
		a5*=a;
		b5*=b;
	}
	repeat(4){
		a4*=a;
		b4*=b;
	}
	repeat(3){
		b3*=b;
	}
	
	float nume= a5 -3*a4*b +4*a*a*b3 -5*a*b4 +b5;

	cout<< nume/(a-b);

}
