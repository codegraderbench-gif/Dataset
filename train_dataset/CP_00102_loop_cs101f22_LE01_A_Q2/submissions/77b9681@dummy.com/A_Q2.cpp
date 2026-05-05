#include<simplecpp>
int main(){
	int a=1331;
	int n;
	int i=1;
	int x=0;

	
	n=log10(a)+1;
	int b=n/2;
	repeat(b){
		n=log10(a)+1;
		int r=a/pow(10,i);
		int m=a-(r*pow(10,i));
		if((a/pow(10,n-i))==m) {
			x=x+1;

		}
		a=a/pow(10,i);
		a=a-(pow(10,n-i-1)*(a/pow(10,n-i-1)));
		

	}
	if(x==b)cout<<"1";
	else cout<<"0";


   
   

    	
    

}