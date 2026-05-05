#include<simplecpp>
main_program{
int n;
cin >> n;
if (n<-1000 || n>1000) {
	
	cin >> n;
}	
int a=0;
float b=0;
if (n<0 && n%2==0){
       a=n/2;
       cout <<a << endl;
}
if (n<0 && n%2!=0) cout << n*n <<endl;
if (n>0 && n%2==0){
       b=n/3.0;
       cout <<b << endl;
}
if (n>0 && n%2!=0) cout << n*n*n << endl;
if (n==0) cout << "00" << endl;
}

