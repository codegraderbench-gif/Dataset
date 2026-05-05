#include <simplecpp>
main_program{
	int N,d;
	cin>>N>>d;
 
	if (N%4==0){
		switch(d){
  		case 1:for(int i=1; i<=12; i++){
		cout<<"Month"<<i<<":";
		for( int j=7; j<=31;j+=7){
			cout<<j<<" ";
		} cout<<"\n";
		       }
		}
	}
}

