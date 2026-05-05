#include<simplecpp>
main_program{
	int a , b;
	bool c=true,d=false;
 cin>>a>>b;
 for(int i=a  ; i<=b ; i++)
 {
	  for(int j=a  ; j<=b ; j++)
	  {
                   for(int k=a  ; k<=b ; k++)
		   {
			   if(k*k+j*j==i*i&&j<k)
			   {
				   c=true;
				  for(int l=2 ; l<=b ; l++)
				  {
					  	 if(k%l==0&&j%l==0&&i%l==0)
					          {
						   c = false;
					          }
				   }
		 		 if(c==true)
		 		 {
			 		 cout<<j<<" "<<k<<" "<<i<<'\n';
					d = true; 
		 		 }
	                    }
                   }
           }} 
if(d==false){
	cout<<0;
}
}
