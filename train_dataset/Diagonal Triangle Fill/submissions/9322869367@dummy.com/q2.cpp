#include<simplecpp>
main_program{
	int a=01;
	int n;
	int b=01;
	int f=01;
	int c=02;
	int d=03;
	cin>>n;
	while(n>0){
		repeat(n){
			if(a<10){
				cout<<"0"<<a<<" ";}
			else
				cout<<a<<" ";
			a=a+b;
			b++;
		}
		n=n-1;
		cout<<endl;
		a=01;
		b=01;
		b=b+f;
		f++;
		a=a+c;
		c=c+d;
		d++;
		}
}
