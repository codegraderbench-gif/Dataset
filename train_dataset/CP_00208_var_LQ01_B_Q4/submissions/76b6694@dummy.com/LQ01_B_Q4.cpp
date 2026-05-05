#include<simplecpp>
main_program{
long double n;
long  double rinput;
	cin>>n>>rinput;
long double nCr=1;
long double r =0;
if(rinput>n/2.0){ rinput= n-rinput;}
repeat(rinput){
    nCr=(n-r)*1.0/(r+1)*nCr;
    r=r+1;
}
cout<< nCr;
}
