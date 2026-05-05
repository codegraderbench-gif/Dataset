#include<simplecpp>
main_program{
int n,r ;
cin >> n >> r ;

int nfac = 1 ;
int i = 1 ;
while(i<=n)
        {
	nfac = nfac*i ;
	i++ ;
        }

int rfac = 1 ;
int j = 1 ;
while(j<=r)
        {
	rfac = rfac*j ;
	j++ ;
	}

int n_rfac = 1 ;
int k = 1 ;
while(k<=(n-r))
{
	n_rfac = n_rfac*k ;
	k++ ;
}

int nCr = 1 ;
nCr = nfac / (rfac * n_rfac) ;

cout <<nCr ;
}
/*

int num ;
if(n%2==0)
{
 num = n/2 +1 ;
}
	else if ( n%2 != 0)
{
 num =( n+1)/2 ;
}

float N = 1.00000 ;
int i = N ;
while(N<= (n-r))
{
	N = N*i ;
	i-- ;
}
if(r>num/2)
{
r = n-r ;
}
 float r = 1.00000 ;


cout << nCr ;
}
*/
