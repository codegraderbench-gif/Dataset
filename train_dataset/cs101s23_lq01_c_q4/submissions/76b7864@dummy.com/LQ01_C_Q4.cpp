#include<simplecpp>
main_program{
	int start,end ;
	cin>> start; cin>> end;
	int k = 0;
	int a = 0 ;
	int b = 0;
	for(int i = 1 ; i<=(end-start);i++){
		 a = (start*start) + (start + i)* (start +i);
		      k =i+ 1;
 b = (start + k )*(start + k) ;
if (b == a){
cout << start << ' ' << start + i <<' ' <<  start + k ;
}
k++;
if ( k == end - start + 1) {
	break;
	}
}
}

