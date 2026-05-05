#include<simplecpp>
main_program{
	double L , R , M , l , r ;
	cin>>L>>R;
	l = L;
	r = R;
	for ( int i = 1 ; i<=1000 ; i++){
		M= (L+R)/2;
		if (M*M*M-6*M*M+11*M-6 > 0 ){
			R = M;}
		if ( M*M*M - 6*M*M + 11*M - 6 < 0){
			L = M ;} 
		if (M*M*M - 6*M*M + 11*M -6 == 0){
			cout<<M;
			break;}}

        for ( int j = 1 ; j<=1000 ; j++){
                M= (l+r)/2;
                if (M*M*M-6*M*M+11*M-6 < 0 ){
                        r = M;}
                if ( M*M*M - 6*M*M + 11*M - 6 > 0){
                        l = M ;}
                if (M*M*M - 6*M*M + 11*M -6 == 0){
                        cout<<M;
                        break;}}
	
}
