#include<simplecpp>
main_program{
   int start,end;
   cin >> start >> end;
  int flag=0;
   while(start<end){
         int a,b,c;
	 float d;
	 a=start;
	
	   for(b=a+1;b<end;b++){
          c=sqrt(a*a + b*b);
	  d=sqrt(a*a + b*b);
	      if (c==d && c<=end){
		    /*     
		      int e;
		      for(e=2; e<a; e++){
			      if(a%e==0 && b%e==0 && c%e==0  ){
	                              flag=1;     
			      }
		   }
		        
                            if (flag=0){*/
			       cout << a << " "<< b << " " << c<< endl;
			      }
	      }
	
	   start++;
	      
           }
       
   
   }

  
 /* 
   if (flag==0){
     cout<<"0"<< endl;
   }
*/


