#include<simplecpp>
main_program{
             int start;
	     int end;
	     cin>>start;
	     cin>>end;
	     int a;int b; int c;
	     
	     a=start;b=a+1;
	    
	     
	     
             while(start<=a && a<=end){
		     while(start<=b && b<=end){c=pow(((a*a)+(b*b)),0.5);
			     
			     if(start<=c && c<=end )
			     
			     {
				     cout<<a<<" "<<b<<" "<<c<<endl;}
			     b++;} 
		     a++;}


}
















































/*	int m,n;
	cin>>m;
	cin>>n;
	int small;
	int large;
	large=m;
	small=n;
	if(n>m){large=n;
		small=m;}
	for(int i=1;i<=small;i++){
	   if(large%i==0 && small%i==0){cout<<i<<endl;}}*/
	 

