#include<simplecpp>
main_program{
	int n; 
	cin >> n;
	int start;
	cin >> start >> n;
        int a, b, c;
	int sq1, sq2, sq3;
	for(a=start; a<n; a++){
		sq1=a*a;}
	for(b=start+1; b>a; b++){
		sq2=b*b;}
	for(c=start+2; c<n; c++){
		sq3=c*c;}
	if(sq3== sq1+sq2){cout<<a<<b<<c;
	}

}
