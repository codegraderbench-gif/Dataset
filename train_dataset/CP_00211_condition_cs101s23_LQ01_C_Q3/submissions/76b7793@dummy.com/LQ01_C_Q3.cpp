#include<simplecpp>

main_program{
	int n ;
	cin >> n ;

	if((n >= -1000)&&(n <= 1000))
	{
		if((n < 0)&&((-n%2)==0))
		{
			cout << n*1.0/2 ;
		}
		else if((n<0)&&((-n%2)!=0))
		{
			long int sq = n*n ;
			cout << sq ;
		}
		else if((n>0)&&((n%2)==0))
		{
			cout << n*1.0/3 ;
		}
		else if((n>0)&&((n%2)!=0))
		{
			long int cube = n*n*n ;
			cout << cube ;
		}
		else{ cout <<"00" << endl ;}

	}

}
