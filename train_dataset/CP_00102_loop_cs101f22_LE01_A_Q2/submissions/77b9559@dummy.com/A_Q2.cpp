#include <simplecpp>

main_program{
	
	int a;cin >> a;int i;int s=0;const int y = a;


	while(a%10!=0){i=a%10;a=a/10;s=s*10+i;}


	if(s==y){cout << "1";}
	else if (a!=s){cout << "0";}

}