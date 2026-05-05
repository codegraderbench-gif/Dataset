#include<simplecpp>
main_program{
	int start,end;
	cin>>start>>end;
	int a,b,c;
	a=start;
	b=a+1;
	c=a+2;
        while(a>=start && a<=end){
		while(b>=start && b<=end){
			while(c>=start && c<=end){
                                if(a>b && b>c && pow(a,2)==pow(b,2)+pow(c,2)){
			cout<<a<<" "<<b<<" "<<c<<endl;c++; break;}
	                 if(a>c && c>b && pow(a,2)==pow(c,2)+pow(b,2)){
				 cout<<b<<" "<<c<<" "<<a<<endl;c++; break;}
			 if(b>a && a>c && pow(b,2)==pow(a,2)+pow(c,2)){
				 cout<<c<<" "<<a<<" "<<b<<endl;c++; break;}
			 if(b>c && c>a && pow(b,2)==pow(c,2)+pow(a,2)){
				 cout<<a<<" "<<c<<" "<<b<<endl;c++; break;}
			 if(c>a && a>b && pow(c,2)==pow(a,2)+pow(b,2)){
				 cout<<b<<" "<<a<<" "<<c<<endl;c++; break;}
			 if(c>b && b>a && pow(c,2)==pow(b,2)+pow(a,2)){
				 cout<<a<<" "<<b<<" "<<c<<endl;c++; break;}
					}
			c=c-end+a+2;
		
			b++;}
		b=b-end+a+1;
	
	
		a++;}
}
