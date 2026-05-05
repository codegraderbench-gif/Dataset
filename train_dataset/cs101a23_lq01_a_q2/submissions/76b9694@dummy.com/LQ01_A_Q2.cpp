#include <simplecpp>
int intValue(int a){
	int x,y=0,i=1;
	while(a!=0){
		x=a%10;
		y+= x*i;
		a/=10;
		i*=2;}
	return y;
}
double dec(int b){
	double y;
	double d,e,k,l,m;
	if(b<10){ y=b/2;}
	else if(b<100) {
		d=b%10;
		e=b/10;
		y= d/4+e/2;
	}
	else if(b<1000){
		k=b%10;
		b/=10;
		l=b%10;
		b/=10;
		m=b;
		y=k/8+l/4+m/2;
	}
	return y;
}
int main(){
	int q,w;
	cin >>q >>w;
	cout << intValue(q)+dec(w) <<endl;
}


		

