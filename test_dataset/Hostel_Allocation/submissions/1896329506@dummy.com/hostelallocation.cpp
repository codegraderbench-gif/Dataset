#include<simplecpp>
main_program{
	char b,c;
	int a;
	cin >> b >> c >> a;
       if( b == 'F' ) {
       if ( c == 'B') {
	cout << "H1";}
	else if (c=='M'){
	 cout <<  "H2" ;}
       }
	if (b=='M'){
	 if( c=='M'){
	 cout << "H5" ;}
	if(c=='B'){
       if(a==1 || a==2 ){
	       cout << "H3" ;}
       if(a==3 || a==4){
	       cout << "H4" ;
       }
	}
	}
}

