#include <simplecpp>
main_program{
	int start , end ;
	cin >> start >> end ;
	bool isTriplet = false;
	int trip = 0 ;
	for ( int i = start ; i < end/1.414 ; i++ ) {
		for ( int j = i+1 ;  j <= end ; j++ ) {
			for ( int k = j ; k <= end ; k++ ){
				bool hasFactor = false ;
				if (k*k == i*i + j*j )
					isTriplet = true ;
				//	cout << i << j << k << endl ;
				else 
					isTriplet = false ;
				for ( int w = 2 ; w <= i ; w ++ ) {
					if ( i % w == 0 && j % w == 0 && k % w == 0 ){
					        hasFactor = true ;
						break;
					}
				}
				if ( hasFactor == false && isTriplet == true ){
					  cout << i <<" " << j<< " " << k <<" "<< endl ;
					  trip ++ ; 
				}
			}
		}
	}
	if ( trip == 0 ) {
		cout << "0" << endl;
	}
}

