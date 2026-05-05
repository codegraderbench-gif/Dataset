#include<simplecpp>


main_program{

long double n,r,i,j,nCr=1;
cin>>n>>r;
i = r;
j = n;

while(i>=1){

	nCr = nCr*(j/i);
	j = j - 1;
	i = i - 1;

}

cout<<nCr;
}
