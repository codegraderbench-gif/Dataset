#include<simplecpp>
main_program{
	int n;

while(true){
	cin >> n;
	if(n>=-1000 && n<=1000)
if(n<0 && n%2==0){
	cout << n*1.0/2 << endl;
	continue;
}
else if (n<0 && n%2!=0){
	cout << n*n << endl;
	continue;
}
else if (n>0 && n%2==0){
	cout << n*1.0/3 << endl;
	continue;
}
else if (n>0 && n%2!=0){
	cout << n*n*n << endl;
	continue;
}
else if (n==0){
	cout << 00 << endl;
	continue;
}
if(n<-1000|n>1000)break;
	
}
}
