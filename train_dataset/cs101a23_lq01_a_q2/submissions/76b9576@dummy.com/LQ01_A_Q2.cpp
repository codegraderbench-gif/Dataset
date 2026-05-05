#include<simplecpp>
int f1(int a){
	int sum=0, i=0;
	while(a>0){
		int r;
		r=a%10;
		sum = sum+r*pow(2,i);
		a=a/10;
		i++;
	}
	return sum;
}

double f2(int b){
	int sum2=0, j=-1;
	int n=10,i=2;
	while(true){
		if(b<=n){
		for( ;abs(j)<=n ; ){
		
			int s=(b%10)*pow(2,j);
			sum2 += s;
			j=j-1;
		}break;}
		else n=n*10;
		
	}
		
	return sum2;
}

int main(){
	int a, b;
	cin>>a>>b;
	int integer=f1(a);
	double decimal=f2(b);
	double ans= integer+decimal;
	cout<<fixed;
	cout.precision(2);
	cout<<ans;
}

