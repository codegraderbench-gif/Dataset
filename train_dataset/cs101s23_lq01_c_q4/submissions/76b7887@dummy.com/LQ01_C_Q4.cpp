#include<simplecpp>
main_program{
	int start, end, a, b, c, i, j, k;
	cin>>start;
	cin>>end;
	a=start;
	k=0;
	while(a<=end-2){
		b=a+1;
		while(b<=end-1){
			c=b+1;
			while(c<=end){
				i=2;
				j=0;
				while(i<=c){
					if((a%i==0 && b%i==0) || (a%i==0 && c%i==0) || (b%i==0 && c%i==0)){
					       	j++;
					}
					i++;
				}
				if((c*c == a*a + b*b) && j==0){
					cout<<a<<" "<<b<<" "<<c<<endl;
					k++;
				}

				c++;
			}
			b++;
		}
		a++;
	}
	if(k==0) cout<<"0";
}
